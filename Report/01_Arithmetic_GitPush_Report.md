# Arithmetic Git Push 과제 보고서

## 1. 과제 개요
- 과제명: `Arithmetic Git Push하기`
- 목적: Git 저장소를 규칙에 맞게 생성하고 `main` 브랜치 기준으로 커밋 및 푸시를 완료한다.

## 2. 수행 절차
1. 원격 저장소를 `Arithmetic_XX` 형식으로 생성한다.
2. 로컬 프로젝트를 원격 저장소와 연결한다.
3. 변경사항을 준비하고 커밋을 생성한다.
4. `main` 브랜치에서 원격 저장소로 `push`한다.
5. 저장소 `description`에 `Author`, `Reviewer` 이름이 포함되어 있는지 확인한다.
6. 원격 저장소에서 커밋/브랜치/설명 반영 상태를 최종 검증한다.

## 3. 명명 규칙
- Repository 이름: `Arithmetic_XX`
  - 예시: `Arithmetic_01`
  - `XX`는 번호 형식을 일관되게 사용한다(예: 2자리).
- 브랜치 규칙: `main` 브랜치 기준으로 커밋/푸시 수행
- Description 기입 예시:
  - `Author: 홍길동, Reviewer: 김철수`

## 4. 필수 제출 요소
- `Arithmetic_XX` 규칙을 충족한 원격 저장소
- 저장소 `description` 내 `Author`/`Reviewer` 이름
- `main` 브랜치의 커밋 이력
- 원격 저장소 `main` 브랜치로의 `push` 완료 상태

## 5. 실수하기 쉬운 부분
- 저장소 이름 오타 또는 형식 불일치 (`Arithmetic_XX` 미준수)
- `description`에서 Author 또는 Reviewer 누락
- `main`이 아닌 브랜치에서 커밋/푸시 진행
- 로컬 커밋 후 원격 `push` 누락
- 제출 전에 원격 저장소 반영 여부 미확인

## 6. 제출 전 점검 체크리스트
- [ ] 저장소 이름이 `Arithmetic_XX` 형식이다.
- [ ] `description`에 Author/Reviewer 이름이 모두 있다.
- [ ] 커밋이 `main` 브랜치에 생성되었다.
- [ ] 원격 `main` 브랜치로 `push`가 완료되었다.
- [ ] 원격 저장소 화면에서 최종 반영을 확인했다.
