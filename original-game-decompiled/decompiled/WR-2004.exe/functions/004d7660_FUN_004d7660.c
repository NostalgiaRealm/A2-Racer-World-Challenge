
/* ==== FUN_004d7660 @ 004d7660 ==== 
 * signature: undefined FUN_004d7660(void)
 * body: 004d7660-004d778a
 */

void __thiscall FUN_004d7660(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined1 *local_4;
  
  *param_1 = 0;
  if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0xec) + 0x24) != 0) {
    local_4 = param_1;
    if (DAT_0065739c == 0) {
      iVar1 = thunk_FUN_00479a60(0x38);
      if (iVar1 == 0) {
        DAT_0065739c = 0;
      }
      else {
        DAT_0065739c = FUN_004c91d0();
      }
    }
    if (((*(char *)(DAT_0065739c + 9) == '\0') ||
        (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0xec) + 0x24) != 0)) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0xec) + 0x24) != 0)) {
      *param_1 = 1;
      FUN_00489d70(&local_4,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x18),s_CarLook_00632628,
                   s_ColorIndex_00632630,&DAT_00654ebc);
      if (*(short *)(local_4 + 2) == 0) {
        *(undefined4 *)(param_1 + 4) = 0xffffffff;
        *param_1 = 0;
        FUN_00475e70();
        return;
      }
      iVar1 = FUN_00475480();
      iVar1 = iVar1 + -1;
      if (iVar1 != -1) {
        if ((-1 < iVar1) && (iVar1 < param_2)) {
          *param_1 = 1;
          *(int *)(param_1 + 4) = iVar1;
          FUN_00475e70();
          return;
        }
        if (param_2 != 0) {
          *param_1 = 1;
          *(undefined4 *)(param_1 + 4) = 0;
          FUN_00475e70();
          return;
        }
        *(undefined4 *)(param_1 + 4) = 0xffffffff;
        *param_1 = 0;
        FUN_00475e70();
        return;
      }
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
      *param_1 = 0;
      FUN_00475e70();
      return;
    }
  }
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  return;
}


