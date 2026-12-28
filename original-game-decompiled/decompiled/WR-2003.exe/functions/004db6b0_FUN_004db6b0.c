
/* ==== FUN_004db6b0 @ 004db6b0 ==== 
 * signature: undefined FUN_004db6b0(void)
 * body: 004db6b0-004db7e5
 */

void __thiscall FUN_004db6b0(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined1 *local_4;
  
  *param_1 = 0;
  if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0xec) + 0x24) != 0) {
    local_4 = param_1;
    if (DAT_00665908 == 0) {
      iVar1 = FUN_00423d90(0x38);
      if (iVar1 == 0) {
        DAT_00665908 = 0;
      }
      else {
        DAT_00665908 = FUN_004ccf70();
      }
    }
    if (((*(char *)(DAT_00665908 + 9) == '\0') ||
        (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0xec) + 0x24) != 0)) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0xec) + 0x24) != 0)) {
      *param_1 = 1;
      FUN_0048bfe0(&local_4,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x18),s_CarLook_0064093c,
                   s_ColorIndex_00640944,&DAT_006633a4);
      if (*(short *)(local_4 + 2) == 0) {
        *param_1 = 0;
        *(undefined4 *)(param_1 + 4) = 0xffffffff;
        FUN_004780a0();
        return;
      }
      iVar1 = FUN_00477620();
      iVar1 = iVar1 + -1;
      if (iVar1 != -1) {
        if ((-1 < iVar1) && (iVar1 < param_2)) {
          *param_1 = 1;
          *(int *)(param_1 + 4) = iVar1;
          FUN_004780a0();
          return;
        }
        if (param_2 != 0) {
          *param_1 = 1;
          *(undefined4 *)(param_1 + 4) = 0;
          FUN_004780a0();
          return;
        }
        *param_1 = 0;
        *(undefined4 *)(param_1 + 4) = 0xffffffff;
        FUN_004780a0();
        return;
      }
      *param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
      FUN_004780a0();
      return;
    }
  }
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  return;
}


