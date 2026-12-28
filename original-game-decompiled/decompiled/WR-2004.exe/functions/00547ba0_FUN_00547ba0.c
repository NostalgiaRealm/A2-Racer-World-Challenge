
/* ==== FUN_00547ba0 @ 00547ba0 ==== 
 * signature: undefined FUN_00547ba0(void)
 * body: 00547ba0-00547be3
 */

void __thiscall FUN_00547ba0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0048e550();
  iVar2 = FUN_00547b70(uVar1);
  if (iVar2 != 0) {
    uVar1 = FUN_0048e560();
    iVar2 = FUN_00547b70(uVar1);
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x288) = 1;
    }
  }
  FUN_004c0350(param_2);
  return;
}


