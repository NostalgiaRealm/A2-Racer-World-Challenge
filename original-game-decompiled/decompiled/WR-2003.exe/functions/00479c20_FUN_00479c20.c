
/* ==== FUN_00479c20 @ 00479c20 ==== 
 * signature: undefined FUN_00479c20(void)
 * body: 00479c20-00479d0c
 */

float10 __thiscall FUN_00479c20(int param_1,char *param_2,char *param_3,float param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  float10 fVar9;
  
  iVar6 = 0;
  if (*(short *)(param_1 + 0x14) != 0) {
    do {
      iVar3 = __strcmpi((char *)(**(int **)(*(int *)(param_1 + 0x10) + iVar6 * 4) + 6),param_2);
      if (iVar3 == 0) {
        iVar6 = *(int *)(*(int *)(param_1 + 0x10) + iVar6 * 4);
        if (iVar6 != 0) {
          uVar5 = 0xffffffff;
          pcVar8 = param_3;
          goto code_r0x00479c75;
        }
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0x14));
  }
  return (float10)param_4;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x00479c75:
    if (uVar5 == 0) break;
  }
  iVar3 = 0;
  if (*(short *)(iVar6 + 8) != 0) {
    do {
      iVar7 = **(int **)(*(int *)(iVar6 + 4) + iVar3 * 4) + 6;
      iVar4 = FUN_0055a250(iVar7,0x3d);
      iVar4 = FUN_0047c8f0(iVar7,iVar4 - iVar7,param_3,~uVar5 - 1,0);
      if (iVar4 == 0) {
        piVar2 = *(int **)(*(int *)(iVar6 + 4) + iVar3 * 4);
        if (piVar2 != (int *)0x0) {
          iVar6 = FUN_0055a250(*piVar2 + 6,0x3d);
          FUN_00477f50(iVar6 + 1);
          fVar9 = (float10)FUN_00477610();
          FUN_004780a0();
          return (float10)(float)fVar9;
        }
        break;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(iVar6 + 8));
  }
  return (float10)param_4;
}


