
/* ==== FUN_004776a0 @ 004776a0 ==== 
 * signature: undefined FUN_004776a0(void)
 * body: 004776a0-00477758
 */

undefined4 FUN_004776a0(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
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
      iVar3 = FUN_00554700(iVar6,0x3d);
      iVar3 = FUN_0047a950(iVar6,iVar3 - iVar6,param_2,~uVar5 - 1,0);
      if (iVar3 == 0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + iVar8 * 4);
        if (piVar2 == (int *)0x0) {
          return param_3;
        }
        iVar8 = FUN_00554700(*piVar2 + 6,0x3d);
        FUN_00475d20(iVar8 + 1);
        uVar4 = FUN_00475480();
        FUN_00475e70();
        return uVar4;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  return param_3;
}


