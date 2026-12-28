
/* ==== FUN_0053e470 @ 0053e470 ==== 
 * signature: undefined FUN_0053e470(void)
 * body: 0053e470-0053e4dd
 */

void __fastcall FUN_0053e470(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x98) != 0) {
    FUN_0053d920();
    if (*(undefined4 **)(param_1 + 0x98) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x98))(1);
    }
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x94);
  iVar1 = thunk_FUN_00479a60(0x18);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0053d8a0();
  }
  *(int *)(param_1 + 0x94) = iVar1;
  *(undefined1 *)(param_1 + 0xa8) = 1;
  *(undefined1 *)(param_1 + 0xa9) = 1;
  *(undefined4 *)(iVar1 + 0x14) = 0x3e4ccccd;
  return;
}


