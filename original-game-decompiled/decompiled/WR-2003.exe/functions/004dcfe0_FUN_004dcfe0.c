
/* ==== FUN_004dcfe0 @ 004dcfe0 ==== 
 * signature: undefined FUN_004dcfe0(void)
 * body: 004dcfe0-004dd0fe
 */

void __thiscall FUN_004dcfe0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  piVar2 = param_2;
  if ((*(int *)(param_1 + 0x10) == 0) && (param_2 != (int *)0x0)) {
    puVar4 = (undefined4 *)(**(code **)(*param_2 + 4))();
    if (puVar4 != (undefined4 *)0x0) {
      while (puVar4 != &DAT_00666ec8) {
        puVar4 = (undefined4 *)puVar4[1];
        if (puVar4 == (undefined4 *)0x0) {
          return;
        }
      }
      piVar2[1] = piVar2[1] + 1;
      FUN_0048bfe0(&param_2,piVar2[6],s_General_0063a020,s_Morphable_006458bc,&DAT_0063f830);
      cVar3 = FUN_004776b0();
      FUN_004780a0();
      if (cVar3 != '\0') {
        piVar1 = *(int **)(param_1 + 0x14);
        uVar5 = (uint)*(ushort *)(piVar1 + 1);
        if ((uint)*(ushort *)((int)piVar1 + 6) < uVar5 + 1) {
          uVar7 = uVar5;
          if (*(ushort *)(piVar1 + 1) < 2) {
            uVar7 = 1;
          }
          param_2 = (int *)(uVar7 + uVar5);
          if ((int *)(uint)DAT_0063fdc4 < (int *)(uVar7 + uVar5)) {
            param_2 = (int *)(uint)DAT_0063fdc4;
          }
          iVar6 = FUN_004e3200(&param_2);
          FUN_004e3230(*piVar1,*piVar1 + (uint)*(ushort *)(piVar1 + 1) * 4,iVar6);
          FUN_0047bb80(*piVar1,(uint)*(ushort *)((int)piVar1 + 6) << 2);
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
  }
  return;
}


