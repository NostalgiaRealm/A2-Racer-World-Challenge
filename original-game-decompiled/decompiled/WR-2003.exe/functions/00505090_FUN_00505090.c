
/* ==== FUN_00505090 @ 00505090 ==== 
 * signature: undefined FUN_00505090(void)
 * body: 00505090-005050b4
 */

void __fastcall FUN_00505090(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar3 = param_1 + 8;
    uVar2 = FUN_00498110(0x3a83126f);
    uVar1 = FUN_00504390(uVar2,iVar3);
    *(undefined1 *)(param_1 + 9) = uVar1;
  }
  return;
}


