
/* ==== FUN_0053a7b0 @ 0053a7b0 ==== 
 * signature: undefined FUN_0053a7b0(void)
 * body: 0053a7b0-0053a822
 */

void __thiscall FUN_0053a7b0(int param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 0x36d) != '\0') {
    (**(code **)(*(int *)(param_1 + 0x2ec) + 4))
              (param_2,*(undefined4 *)(param_1 + 0x228),param_1 + 0xc0);
    if (*(char *)(param_1 + 0x2e0) != '\0') {
      uVar2 = extraout_ECX;
      uVar3 = param_2;
      FUN_00475e60(param_1 + 0x2e8);
      uVar1 = *(undefined4 *)(param_1 + 0x2e4);
      FUN_0053a830(uVar1,uVar2,uVar3);
      FUN_0053acf0(uVar1,uVar2,uVar3);
      *(undefined1 *)(param_1 + 0x2e0) = 0;
    }
  }
  FUN_004cfec0(param_2);
  return;
}


