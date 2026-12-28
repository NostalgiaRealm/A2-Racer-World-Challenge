
/* ==== FUN_00520fd6 @ 00520fd6 ==== 
 * signature: undefined FUN_00520fd6(void)
 * body: 00520fd6-0052103a
 */

void __fastcall FUN_00520fd6(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_1;
  FUN_00538a60(0);
  FUN_004fff00(iVar2);
  if (*(char *)(param_1 + 0xf4) == '\0') {
    FUN_00538d20(0);
    FUN_005174aa();
  }
  uVar3 = *(undefined4 *)(param_1 + 0xf8);
  uVar1 = 6;
  thunk_FUN_00480530(6,uVar3);
  FUN_00534bc0();
  FUN_005027f0(uVar1,uVar3);
  return;
}


