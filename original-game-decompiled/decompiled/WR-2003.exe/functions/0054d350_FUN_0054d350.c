
/* ==== FUN_0054d350 @ 0054d350 ==== 
 * signature: undefined FUN_0054d350(void)
 * body: 0054d350-0054d393
 */

void __thiscall FUN_0054d350(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00490840();
  iVar2 = FUN_0054d320(uVar1);
  if (iVar2 != 0) {
    uVar1 = FUN_00490850();
    iVar2 = FUN_0054d320(uVar1);
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x288) = 1;
    }
  }
  FUN_0054b560(param_2);
  return;
}


