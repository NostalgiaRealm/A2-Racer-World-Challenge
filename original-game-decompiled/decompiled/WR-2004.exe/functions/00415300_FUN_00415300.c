
/* ==== FUN_00415300 @ 00415300 ==== 
 * signature: undefined FUN_00415300(void)
 * body: 00415300-004153c3
 */

void __thiscall FUN_00415300(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x24);
    *(undefined1 *)(iVar1 + 0x48) = 0;
    iVar1 = *(int *)(iVar1 + 0x10);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x40) = 1;
    }
    iVar1 = FUN_00479a60(0x20);
    if (iVar1 != 0) {
      iVar1 = FUN_00500050(0);
      goto LAB_004153b1;
    }
  }
  else {
    if (param_2 != 1) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x24);
    *(undefined1 *)(iVar1 + 0x48) = 1;
    iVar1 = *(int *)(iVar1 + 0x10);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x40) = 0;
    }
    *(undefined1 *)(param_1 + 0x2c) =
         *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x10) + 0x40);
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x10) + 0x40) = 0;
    thunk_FUN_00480530();
    FUN_004974f0();
    FUN_004153d0();
    if (*(int *)(param_1 + 0x28) != 0) {
      iVar1 = FUN_0048b790(param_1 + 0x28);
      goto LAB_004153b1;
    }
    iVar1 = FUN_00479a60(0xfc);
    if (iVar1 != 0) {
      iVar1 = FUN_00520ea6(1);
      goto LAB_004153b1;
    }
  }
  iVar1 = 0;
LAB_004153b1:
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_004fff00(iVar1);
  return;
}


