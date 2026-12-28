
/* ==== FUN_004d8e20 @ 004d8e20 ==== 
 * signature: undefined FUN_004d8e20(void)
 * body: 004d8e20-004d8f39
 */

void __thiscall FUN_004d8e20(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  piVar2 = param_2;
  if (((*(int *)(param_1 + 0x10) == 0) && (param_2 != (int *)0x0)) &&
     (puVar4 = (undefined4 *)(**(code **)(*param_2 + 4))(), puVar4 != (undefined4 *)0x0)) {
    while (puVar4 != &DAT_0065885c) {
      puVar4 = (undefined4 *)puVar4[1];
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
    }
    piVar2[1] = piVar2[1] + 1;
    FUN_00489d70(&param_2,piVar2[6],s_General_0062bfa8,s_Morphable_006374d0,&DAT_0063158c);
    cVar3 = FUN_00475510();
    FUN_00475e70();
    if (cVar3 != '\0') {
      piVar1 = *(int **)(param_1 + 0x14);
      uVar5 = (uint)*(ushort *)(piVar1 + 1);
      if ((uint)*(ushort *)((int)piVar1 + 6) < uVar5 + 1) {
        uVar7 = uVar5;
        if (uVar5 < 2) {
          uVar7 = 1;
        }
        param_2 = (int *)(uVar5 + uVar7);
        if ((int *)(uint)DAT_00631b00 < (int *)(uVar5 + uVar7)) {
          param_2 = (int *)(uint)DAT_00631b00;
        }
        iVar6 = FUN_0048be90(&param_2);
        FUN_004f7b20(*piVar1,*piVar1 + (uint)*(ushort *)(piVar1 + 1) * 4,iVar6);
        FUN_00479a20(*piVar1,(uint)*(ushort *)((int)piVar1 + 6) << 2);
        *piVar1 = iVar6;
        *(undefined2 *)((int)piVar1 + 6) = param_2._0_2_;
      }
      puVar4 = (undefined4 *)(*piVar1 + (uint)*(ushort *)(piVar1 + 1) * 4);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = piVar2;
        piVar2[1] = piVar2[1] + 1;
      }
      *(short *)(piVar1 + 1) = (short)piVar1[1] + 1;
    }
    piVar1 = piVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*piVar2)(1);
    }
  }
  return;
}


