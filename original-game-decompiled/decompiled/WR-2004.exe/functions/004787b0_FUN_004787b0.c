
/* ==== FUN_004787b0 @ 004787b0 ==== 
 * signature: undefined FUN_004787b0(void)
 * body: 004787b0-0047884e
 */

undefined4 __thiscall FUN_004787b0(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  
  uVar4 = 0xffffffff;
  pcVar6 = param_3;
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
      iVar3 = FUN_00554700(iVar5,0x3d);
      iVar3 = FUN_0047a950(iVar5,iVar3 - iVar5,param_3,~uVar4 - 1,0);
      if (iVar3 == 0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + iVar7 * 4);
        if (piVar2 != (int *)0x0) {
          iVar7 = FUN_00554700(*piVar2 + 6,0x3d);
          FUN_00475d20(iVar7 + 1);
          return param_2;
        }
        break;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  FUN_00475e60(param_4);
  return param_2;
}


