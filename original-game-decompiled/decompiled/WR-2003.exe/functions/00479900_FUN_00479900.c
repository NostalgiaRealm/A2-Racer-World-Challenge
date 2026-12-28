
/* ==== FUN_00479900 @ 00479900 ==== 
 * signature: undefined FUN_00479900(void)
 * body: 00479900-004799ba
 */

float10 FUN_00479900(int param_1,char *param_2,float param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  float10 fVar8;
  
  if (param_1 == 0) {
    return (float10)param_3;
  }
  uVar4 = 0xffffffff;
  pcVar6 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar7 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    do {
      iVar5 = **(int **)(*(int *)(param_1 + 4) + iVar7 * 4) + 6;
      iVar3 = FUN_0055a250(iVar5,0x3d);
      iVar3 = FUN_0047c8f0(iVar5,iVar3 - iVar5,param_2,~uVar4 - 1,0);
      if (iVar3 == 0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + iVar7 * 4);
        if (piVar2 != (int *)0x0) {
          iVar7 = FUN_0055a250(*piVar2 + 6,0x3d);
          FUN_00477f50(iVar7 + 1);
          fVar8 = (float10)FUN_00477610();
          FUN_004780a0();
          return (float10)(float)fVar8;
        }
        break;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  return (float10)param_3;
}


