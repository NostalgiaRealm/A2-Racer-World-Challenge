
/* ==== FUN_00525c57 @ 00525c57 ==== 
 * signature: undefined FUN_00525c57(void)
 * body: 00525c57-00525cbb
 */

void __fastcall FUN_00525c57(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_1;
  FUN_0053dbd0(0);
  FUN_005049d0(iVar2);
  if (*(char *)(param_1 + 0xf4) == '\0') {
    FUN_0053ddc0(0);
    FUN_0051c13d();
  }
  uVar3 = *(undefined4 *)(param_1 + 0xf8);
  uVar1 = 6;
  thunk_FUN_004825b0(6,uVar3);
  FUN_00539930();
  FUN_005073a0(uVar1,uVar3);
  return;
}


