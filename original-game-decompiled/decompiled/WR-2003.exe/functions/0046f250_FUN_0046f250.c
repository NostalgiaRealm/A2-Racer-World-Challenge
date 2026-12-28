
/* ==== FUN_0046f250 @ 0046f250 ==== 
 * signature: undefined FUN_0046f250(void)
 * body: 0046f250-0046f3c3
 */

float10 __thiscall FUN_0046f250(int param_1,int param_2,int param_3,float param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float local_4;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x88) + 0xc);
  if (iVar2 == 0) {
    FUN_00477f50(&DAT_006633a4);
  }
  else {
    FUN_00478090(iVar2 + 8);
  }
  iVar2 = __strcmpi((char *)(param_1 + 6),(char *)(param_2 + 6));
  FUN_004780a0();
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x88);
    local_4 = 0.0;
    if (*(int *)(iVar2 + 0xc) != 0) {
      fVar5 = (float10)FUN_0045f790(param_3,param_4,0);
      local_4 = (float)fVar5;
    }
    if (*(int *)(iVar2 + 8) != 0) {
      FUN_0056bf90(local_4,1);
    }
    FUN_004780a0();
    return (float10)local_4;
  }
  iVar2 = *(int *)(param_1 + 0x88);
  if (*(int *)(iVar2 + 0xc) != 0) {
    FUN_004fbe10(0);
  }
  iVar4 = 0;
  if (*(short *)(iVar2 + 0x14) != 0) {
    do {
      FUN_00478090(*(int *)(*(int *)(iVar2 + 0x10) + iVar4 * 4) + 8);
      iVar3 = __strcmpi((char *)(param_3 + 6),(char *)(param_2 + 6));
      FUN_004780a0();
      if (iVar3 == 0) {
        iVar4 = *(int *)(*(int *)(iVar2 + 0x10) + iVar4 * 4);
        goto LAB_0046f35b;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(iVar2 + 0x14));
  }
  iVar4 = 0;
LAB_0046f35b:
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  iVar3 = *(int *)(iVar2 + 0xc);
  if (iVar3 != 0) {
    piVar1 = (int *)(iVar3 + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_004f4230();
    }
  }
  *(int *)(iVar2 + 0xc) = iVar4;
  param_4 = 0.0;
  if (iVar4 != 0) {
    param_4 = *(float *)(iVar4 + 0x24);
    *(undefined1 *)(iVar4 + 0xd) = 0;
    *(float *)(iVar4 + 0x20) = param_4;
  }
  if (*(int *)(iVar2 + 8) != 0) {
    FUN_0056bf90(param_4,1);
  }
  FUN_004780a0();
  return (float10)param_4;
}


