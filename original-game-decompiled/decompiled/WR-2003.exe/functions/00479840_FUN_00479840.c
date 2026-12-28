
/* ==== FUN_00479840 @ 00479840 ==== 
 * signature: undefined FUN_00479840(void)
 * body: 00479840-004798f6
 */

undefined1 FUN_00479840(int param_1,char *param_2,undefined1 param_3)

{
  char cVar1;
  int *piVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  
  if (param_1 == 0) {
    return param_3;
  }
  uVar5 = 0xffffffff;
  pcVar7 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar8 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    do {
      iVar6 = **(int **)(*(int *)(param_1 + 4) + iVar8 * 4) + 6;
      iVar4 = FUN_0055a250(iVar6,0x3d);
      iVar4 = FUN_0047c8f0(iVar6,iVar4 - iVar6,param_2,~uVar5 - 1,0);
      if (iVar4 == 0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + iVar8 * 4);
        if (piVar2 == (int *)0x0) {
          return param_3;
        }
        iVar8 = FUN_0055a250(*piVar2 + 6,0x3d);
        FUN_00477f50(iVar8 + 1);
        uVar3 = FUN_004776b0();
        FUN_004780a0();
        return uVar3;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  return param_3;
}


