
/* ==== FUN_005005d0 @ 005005d0 ==== 
 * signature: undefined FUN_005005d0(void)
 * body: 005005d0-005005f4
 */

void __fastcall FUN_005005d0(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar3 = param_1 + 8;
    uVar2 = FUN_00495d90(0x3a83126f);
    uVar1 = FUN_004ff8c0(uVar2,iVar3);
    *(undefined1 *)(param_1 + 9) = uVar1;
  }
  return;
}


