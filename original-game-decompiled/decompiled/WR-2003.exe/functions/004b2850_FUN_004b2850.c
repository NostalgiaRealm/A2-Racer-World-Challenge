
/* ==== FUN_004b2850 @ 004b2850 ==== 
 * signature: undefined FUN_004b2850(void)
 * body: 004b2850-004b294b
 */

void __thiscall FUN_004b2850(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint unaff_EBP;
  undefined4 *puStack_c;
  int iStack_4;
  
  if (*(int *)(param_2 + 4) != 0) {
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x20))(*(int *)(param_2 + 4));
    (**(code **)*puVar4)(param_2);
    uVar5 = (uint)*(ushort *)(param_1 + 4);
    piVar1 = param_1 + 3;
    if ((uint)*(ushort *)((int)param_1 + 0x12) < uVar5 + 1) {
      uVar8 = uVar5;
      if (*(ushort *)(param_1 + 4) < 2) {
        uVar8 = 1;
      }
      uVar6 = uVar5 + uVar8;
      if ((uint)DAT_0063fdc4 < uVar5 + uVar8) {
        uVar6 = (uint)DAT_0063fdc4;
      }
      iVar7 = FUN_0047baf0(uVar6 * 4,&stack0xffffffec);
      if ((iVar7 == 0) || (unaff_EBP == uVar6 * 4)) {
        uVar3 = (undefined2)uVar6;
      }
      else {
        uVar3 = (undefined2)(unaff_EBP >> 2);
      }
      FUN_0054f320(*piVar1,*piVar1 + (uint)*(ushort *)(param_1 + 4) * 4,iVar7);
      FUN_0047bb80(*piVar1,(uint)*(ushort *)((int)param_1 + 0x12) << 2);
      *piVar1 = iVar7;
      *(undefined2 *)((int)param_1 + 0x12) = uVar3;
      param_2 = iStack_4;
      puVar4 = puStack_c;
    }
    puVar2 = (undefined4 *)(*piVar1 + (uint)*(ushort *)(param_1 + 4) * 4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar4;
    }
    *(short *)(param_1 + 4) = (short)param_1[4] + 1;
    (**(code **)(*param_1 + 8))(piVar1);
  }
  FUN_00423dd0(param_2);
  return;
}


