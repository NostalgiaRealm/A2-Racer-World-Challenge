
/* ==== FUN_004174b8 @ 004174b8 ==== 
 * signature: undefined __register FUN_004174b8(int param_1)
 * body: 004174b8-00417503
 */

void FUN_004174b8(int param_1)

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


