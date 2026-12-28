
/* ==== FUN_00564790 @ 00564790 ==== 
 * signature: undefined FUN_00564790(void)
 * body: 00564790-00564821
 */

void __thiscall FUN_00564790(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x1c) == '\0') {
    return;
  }
  if (param_3 == 1) {
    iVar1 = *(int *)(param_1 + 0x10) + param_2;
    if ((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0xc))) {
      *(int *)(param_1 + 0x10) = iVar1;
      return;
    }
    param_2 = param_2 + (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc));
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else if (*(int *)(param_1 + 0x10) != 0) {
    if (*(int *)(param_1 + 0x14) < 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_004f85e0(*(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 4),
                           *(int *)(param_1 + 0x10));
    }
    if (iVar1 != *(int *)(param_1 + 0x10)) {
      *(undefined1 *)(param_1 + 0x1c) = 0;
      goto LAB_005647db;
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
LAB_005647db:
  iVar1 = FUN_004f8880(*(undefined4 *)(param_1 + 0x14),param_2,param_3);
  *(bool *)(param_1 + 0x1c) = -1 < iVar1;
  return;
}


