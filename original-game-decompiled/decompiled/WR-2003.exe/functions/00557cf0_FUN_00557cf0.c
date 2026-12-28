
/* ==== FUN_00557cf0 @ 00557cf0 ==== 
 * signature: undefined FUN_00557cf0(void)
 * body: 00557cf0-00557d37
 */

void __fastcall FUN_00557cf0(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x8c) + 8);
  iVar2 = *(int *)(iVar1 + 0x300) + -1;
  if (-1 < iVar2) {
    fVar3 = (float10)FUN_00540300(iVar2);
    FUN_0054b560((float)fVar3);
    fVar3 = (float10)FUN_00540300(*(undefined4 *)(iVar1 + 0x328));
    FUN_005579c0((float)fVar3);
  }
  return;
}


