
/* ==== FUN_00479d10 @ 00479d10 ==== 
 * signature: undefined FUN_00479d10(void)
 * body: 00479d10-00479df8
 */

undefined4 __thiscall FUN_00479d10(int param_1,char *param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  
  iVar7 = 0;
  if (*(short *)(param_1 + 0x14) != 0) {
    do {
      iVar3 = __strcmpi((char *)(**(int **)(*(int *)(param_1 + 0x10) + iVar7 * 4) + 6),param_2);
      if (iVar3 == 0) {
        iVar7 = *(int *)(*(int *)(param_1 + 0x10) + iVar7 * 4);
        if (iVar7 == 0) {
          return param_4;
        }
        uVar6 = 0xffffffff;
        pcVar9 = param_3;
        goto code_r0x00479d65;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 0x14));
  }
  return param_4;
  while( true ) {
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    if (cVar1 == '\0') break;
code_r0x00479d65:
    if (uVar6 == 0) break;
  }
  iVar3 = 0;
  if (*(short *)(iVar7 + 8) != 0) {
    do {
      iVar8 = **(int **)(*(int *)(iVar7 + 4) + iVar3 * 4) + 6;
      iVar4 = FUN_0055a250(iVar8,0x3d);
      iVar4 = FUN_0047c8f0(iVar8,iVar4 - iVar8,param_3,~uVar6 - 1,0);
      if (iVar4 == 0) {
        piVar2 = *(int **)(*(int *)(iVar7 + 4) + iVar3 * 4);
        if (piVar2 == (int *)0x0) {
          return param_4;
        }
        iVar7 = FUN_0055a250(*piVar2 + 6,0x3d);
        FUN_00477f50(iVar7 + 1);
        uVar5 = FUN_00477620();
        FUN_004780a0();
        return uVar5;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(iVar7 + 8));
  }
  return param_4;
}


