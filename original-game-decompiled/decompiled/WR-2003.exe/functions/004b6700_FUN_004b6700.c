
/* ==== FUN_004b6700 @ 004b6700 ==== 
 * signature: undefined FUN_004b6700(void)
 * body: 004b6700-004b680d
 */

void __thiscall FUN_004b6700(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint unaff_retaddr;
  
  iVar8 = 0;
  iVar7 = 0;
  if ((short)param_2[1] != 0) {
    do {
      iVar2 = *(int *)(*param_2 + iVar8 * 4);
      iVar7 = iVar7 + *(int *)(iVar2 + 4);
      FUN_00423dd0(iVar2);
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)*(ushort *)(param_2 + 1));
  }
  FUN_0047bb80(*param_2,(uint)*(ushort *)((int)param_2 + 6) << 2);
  *(undefined2 *)(param_2 + 1) = 0;
  *(undefined2 *)((int)param_2 + 6) = 0;
  *param_2 = 0;
  uVar3 = (**(code **)(*param_1 + 0x20))(iVar7);
  uVar4 = (uint)*(ushort *)(param_2 + 1);
  if ((uint)*(ushort *)((int)param_2 + 6) < uVar4 + 1) {
    uVar6 = uVar4;
    if (*(ushort *)(param_2 + 1) < 2) {
      uVar6 = 1;
    }
    uVar5 = uVar4 + uVar6;
    if ((uint)DAT_0063fdc4 < uVar4 + uVar6) {
      uVar5 = (uint)DAT_0063fdc4;
    }
    iVar7 = FUN_0047baf0(uVar5 * 4,&stack0x00000000);
    if ((iVar7 != 0) && (unaff_retaddr != uVar5 * 4)) {
      uVar5 = unaff_retaddr >> 2;
    }
    FUN_0054f320(*param_2,*param_2 + (uint)*(ushort *)(param_2 + 1) * 4,iVar7);
    FUN_0047bb80(*param_2,(uint)*(ushort *)((int)param_2 + 6) << 2);
    *param_2 = iVar7;
    *(short *)((int)param_2 + 6) = (short)uVar5;
  }
  puVar1 = (undefined4 *)(*param_2 + (uint)*(ushort *)(param_2 + 1) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = uVar3;
  }
  *(short *)(param_2 + 1) = (short)param_2[1] + 1;
  return;
}


