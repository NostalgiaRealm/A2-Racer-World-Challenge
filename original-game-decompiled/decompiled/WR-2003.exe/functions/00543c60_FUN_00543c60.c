
/* ==== FUN_00543c60 @ 00543c60 ==== 
 * signature: undefined FUN_00543c60(void)
 * body: 00543c60-00543cc1
 */

void __fastcall FUN_00543c60(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x94) != 0) {
    FUN_00542fa0();
    if (*(undefined4 **)(param_1 + 0x94) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x94))(1);
    }
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  iVar1 = FUN_00423d90(0x18);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00542f20();
  }
  *(int *)(param_1 + 0x94) = iVar1;
  *(undefined1 *)(param_1 + 0xa8) = 1;
  *(undefined1 *)(param_1 + 0xa9) = 1;
  *(undefined4 *)(iVar1 + 0x14) = 0x3e4ccccd;
  return;
}


