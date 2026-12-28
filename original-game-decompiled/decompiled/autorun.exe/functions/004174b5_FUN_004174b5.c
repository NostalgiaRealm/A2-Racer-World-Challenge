
/* ==== FUN_004174b5 @ 004174b5 ==== 
 * signature: undefined __register FUN_004174b5(int param_1)
 * body: 004174b5-004174b7
 */

void FUN_004174b5(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0044a680);
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  if (*(int *)(param_1 + 0x50) == 0) {
    FUN_00417328(param_1);
  }
  *in_FS_OFFSET = uStackY_18;
  uStackY_18 = 0x417503;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0044a680);
  return;
}


