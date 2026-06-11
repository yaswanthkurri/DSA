int height(Node* root) {

    if (root == NULL)
        return 0;

    queue<Node*> q;
    q.push(root);

    int height = 0;

    while (!q.empty()) {

        int size = q.size();

        // One level completed
        height++;

        for (int i = 0; i < size; i++) {

            Node* current = q.front();
            q.pop();

            // Push all children
            for (Node* child : current->children) {
                q.push(child);
            }
        }
    }

    return height;
}