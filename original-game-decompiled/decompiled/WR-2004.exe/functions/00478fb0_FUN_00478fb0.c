
/* ==== FUN_00478fb0 @ 00478fb0 ==== 
 * signature: undefined FUN_00478fb0(void)
 * body: 00478fb0-0047901b
 */

undefined4 __thiscall FUN_00478fb0(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  
  uVar3 = 0xffffffff;
  pcVar5 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  iVar6 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    do {
      iVar4 = **(int **)(*(int *)(param_1 + 4) + iVar6 * 4) + 6;
      iVar2 = FUN_00554700(iVar4,0x3d);
      iVar2 = FUN_0047a950(iVar4,iVar2 - iVar4,param_2,~uVar3 - 1,0);
      if (iVar2 == 0) {
        return *(undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 4);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  return 0;
}


