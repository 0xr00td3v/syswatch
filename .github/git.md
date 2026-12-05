# Git Workflow & Commit Conventions

## Commit Structure

This project follows the **Conventional Commits** specification to maintain a consistent, readable, and organized commit history.

### Format

`<type>(<scope>): <description>`

### Commit Components

| Component | Description |
|---|---|
| `type` | The category of the change. |
| `scope` | The module or component affected. |
| `description` | A concise explanation of the change. |

### Commit Types

| Type | Purpose |
|---|---|
| `feat` | Introduce a new feature. |
| `fix` | Fix a bug. |
| `docs` | Update documentation. |
| `refactor` | Improve code structure without changing behavior. |
| `test` | Add or update tests. |
| `chore` | Perform maintenance tasks. |
| `build` | Modify the build system. |
| `perf` | Improve performance. |

### Examples

- `chore(repo): initialize project structure`
- `feat(config): define application metadata`
- `feat(core): implement application entry point`
- `docs(readme): document project overview`

### Guidelines

- Keep commits small and focused.
- Use clear and descriptive messages.
- Write descriptions in the imperative mood.
- Avoid unrelated changes within a single commit.
- Validate changes before committing.
