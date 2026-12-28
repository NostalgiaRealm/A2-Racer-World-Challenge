
/* ==== FUN_005522b0 @ 005522b0 ==== 
 * signature: undefined FUN_005522b0(void)
 * body: 005522b0-005522ee
 */

void __fastcall FUN_005522b0(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x8c) + 8);
  iVar2 = *(int *)(iVar1 + 0x300) + -1;
  if (-1 < iVar2) {
    FUN_0053ace0(iVar2);
    fVar3 = (float10)FUN_0053ace0(*(undefined4 *)(iVar1 + 0x328));
    FUN_00551fa0((float)fVar3);
  }
  return;
}


