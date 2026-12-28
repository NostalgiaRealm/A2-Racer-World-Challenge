
/* ==== FUN_00477820 @ 00477820 ==== 
 * signature: undefined FUN_00477820(void)
 * body: 00477820-00477904
 */

undefined1 __thiscall FUN_00477820(int param_1,char *param_2,char *param_3,undefined1 param_4)

{
  char cVar1;
  int *piVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  
  iVar7 = 0;
  if (*(short *)(param_1 + 0x14) != 0) {
    do {
      iVar4 = __strcmpi((char *)(**(int **)(*(int *)(param_1 + 0x10) + iVar7 * 4) + 6),param_2);
      if (iVar4 == 0) {
        iVar7 = *(int *)(*(int *)(param_1 + 0x10) + iVar7 * 4);
        if (iVar7 == 0) {
          return param_4;
        }
        uVar6 = 0xffffffff;
        pcVar9 = param_3;
        goto code_r0x00477873;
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
code_r0x00477873:
    if (uVar6 == 0) break;
  }
  iVar4 = 0;
  if (*(short *)(iVar7 + 8) != 0) {
    do {
      iVar8 = **(int **)(*(int *)(iVar7 + 4) + iVar4 * 4) + 6;
      iVar5 = FUN_00554700(iVar8,0x3d);
      iVar5 = FUN_0047a950(iVar8,iVar5 - iVar8,param_3,~uVar6 - 1,0);
      if (iVar5 == 0) {
        piVar2 = *(int **)(*(int *)(iVar7 + 4) + iVar4 * 4);
        if (piVar2 == (int *)0x0) {
          return param_4;
        }
        iVar7 = FUN_00554700(*piVar2 + 6,0x3d);
        FUN_00475d20(iVar7 + 1);
        uVar3 = FUN_00475510();
        FUN_00475e70();
        return uVar3;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(iVar7 + 8));
  }
  return param_4;
}


