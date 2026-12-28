
/* ==== FUN_004785c0 @ 004785c0 ==== 
 * signature: undefined FUN_004785c0(void)
 * body: 004785c0-00478666
 */

float10 __thiscall FUN_004785c0(int param_1,char *param_2,float param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  float10 fVar8;
  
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
    while( true ) {
      iVar5 = **(int **)(*(int *)(param_1 + 4) + iVar7 * 4) + 6;
      iVar3 = FUN_00554700(iVar5,0x3d);
      iVar3 = FUN_0047a950(iVar5,iVar3 - iVar5,param_2,~uVar4 - 1,0);
      if (iVar3 == 0) break;
      iVar7 = iVar7 + 1;
      if ((int)(uint)*(ushort *)(param_1 + 8) <= iVar7) {
        return (float10)param_3;
      }
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + iVar7 * 4);
    if (piVar2 != (int *)0x0) {
      iVar7 = FUN_00554700(*piVar2 + 6,0x3d);
      FUN_00475d20(iVar7 + 1);
      fVar8 = (float10)FUN_00475470();
      param_3 = (float)fVar8;
      FUN_00475e70();
    }
  }
  return (float10)param_3;
}


