
/* ==== FUN_004b3690 @ 004b3690 ==== 
 * signature: undefined FUN_004b3690(void)
 * body: 004b3690-004b3789
 */

void __thiscall FUN_004b3690(int *param_1,int *param_2)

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
      thunk_FUN_00479b20(iVar2);
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)*(ushort *)(param_2 + 1));
  }
  FUN_00479a20(*param_2,(uint)*(ushort *)((int)param_2 + 6) << 2);
  *(undefined2 *)(param_2 + 1) = 0;
  *(undefined2 *)((int)param_2 + 6) = 0;
  *param_2 = 0;
  uVar3 = (**(code **)(*param_1 + 0x20))(iVar7);
  uVar4 = (uint)*(ushort *)(param_2 + 1);
  if ((uint)*(ushort *)((int)param_2 + 6) < uVar4 + 1) {
    uVar6 = uVar4;
    if (uVar4 < 2) {
      uVar6 = 1;
    }
    uVar5 = uVar4 + uVar6;
    if ((uint)DAT_00631b00 < uVar4 + uVar6) {
      uVar5 = (uint)DAT_00631b00;
    }
    iVar7 = FUN_00479990(uVar5 * 4,&stack0x00000000);
    if ((iVar7 != 0) && (unaff_retaddr != uVar5 * 4)) {
      uVar5 = unaff_retaddr >> 2;
    }
    FUN_004796b0(*param_2,*param_2 + (uint)*(ushort *)(param_2 + 1) * 4,iVar7);
    FUN_00479a20(*param_2,(uint)*(ushort *)((int)param_2 + 6) << 2);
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


