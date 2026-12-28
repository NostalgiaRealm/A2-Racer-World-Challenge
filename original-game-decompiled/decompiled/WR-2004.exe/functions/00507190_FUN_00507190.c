
/* ==== FUN_00507190 @ 00507190 ==== 
 * signature: undefined FUN_00507190(void)
 * body: 00507190-00507217
 */

bool __fastcall FUN_00507190(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  fVar5 = (float10)FUN_00564400();
  *(float *)(param_1 + 4) =
       (float)((fVar5 - (float10)*(float *)(param_1 + 8)) + (float10)*(float *)(param_1 + 4));
  *(float *)(param_1 + 8) = (float)fVar5;
  thunk_FUN_00480530();
  iVar3 = 0;
  iVar4 = 0;
  do {
    iVar2 = FUN_005069b0(iVar4);
    iVar3 = iVar3 + iVar2;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 6);
  *(int *)(param_1 + 0xc) = (iVar3 * 100) / 0x18;
  cVar1 = FUN_004a6020(*(undefined4 *)(param_1 + 4));
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a6020(*(undefined4 *)(param_1 + 0xc));
  return cVar1 != '\0';
}


