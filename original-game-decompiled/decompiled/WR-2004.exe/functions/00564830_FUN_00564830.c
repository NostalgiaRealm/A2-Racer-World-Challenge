
/* ==== FUN_00564830 @ 00564830 ==== 
 * signature: undefined FUN_00564830(void)
 * body: 00564830-00564893
 */

void __thiscall FUN_00564830(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x1d) != '\0') {
    *(undefined1 *)(param_1 + 0x1d) = 0;
    if (*(char *)(param_1 + 0x1e) == '\0') goto LAB_0056487f;
    iVar1 = thunk_FUN_00479a60(0x38);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00564fd0(param_1);
    }
    *(undefined4 *)(param_1 + 0x20) = uVar2;
  }
  if (*(char *)(param_1 + 0x1e) != '\0') {
    FUN_005fa690(param_2,param_3);
    return;
  }
LAB_0056487f:
  FUN_005648a0(param_2,param_3);
  return;
}


