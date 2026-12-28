
/* ==== FUN_0050bdf0 @ 0050bdf0 ==== 
 * signature: undefined FUN_0050bdf0(void)
 * body: 0050bdf0-0050be77
 */

bool __fastcall FUN_0050bdf0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  fVar5 = (float10)FUN_00569c00();
  *(float *)(param_1 + 4) =
       (float)((fVar5 - (float10)*(float *)(param_1 + 8)) + (float10)*(float *)(param_1 + 4));
  *(float *)(param_1 + 8) = (float)fVar5;
  thunk_FUN_004825b0();
  iVar3 = 0;
  iVar4 = 0;
  do {
    iVar2 = FUN_0050b5d0(iVar4);
    iVar3 = iVar3 + iVar2;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 6);
  *(int *)(param_1 + 0xc) = (iVar3 * 100) / 0x18;
  cVar1 = FUN_004a8530(*(undefined4 *)(param_1 + 4));
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a8530(*(undefined4 *)(param_1 + 0xc));
  return cVar1 != '\0';
}


