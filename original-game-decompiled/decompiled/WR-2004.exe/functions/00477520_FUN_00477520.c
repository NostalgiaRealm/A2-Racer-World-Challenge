
/* ==== FUN_00477520 @ 00477520 ==== 
 * signature: undefined FUN_00477520(void)
 * body: 00477520-004775d8
 */

undefined1 FUN_00477520(int param_1,char *param_2,undefined1 param_3)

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
      iVar4 = FUN_00554700(iVar6,0x3d);
      iVar4 = FUN_0047a950(iVar6,iVar4 - iVar6,param_2,~uVar5 - 1,0);
      if (iVar4 == 0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + iVar8 * 4);
        if (piVar2 == (int *)0x0) {
          return param_3;
        }
        iVar8 = FUN_00554700(*piVar2 + 6,0x3d);
        FUN_00475d20(iVar8 + 1);
        uVar3 = FUN_00475510();
        FUN_00475e70();
        return uVar3;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  return param_3;
}


