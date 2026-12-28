
/* ==== FUN_004c8950 @ 004c8950 ==== 
 * signature: undefined FUN_004c8950(void)
 * body: 004c8950-004c8a19
 */

void FUN_004c8950(uint param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  piVar4 = param_2;
  for (piVar1 = (int *)(param_1 + 0xfc); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
    puVar3 = (undefined4 *)*piVar1;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
      uVar5 = (uint)*(ushort *)(piVar4 + 1);
      if ((uint)*(ushort *)((int)piVar4 + 6) < uVar5 + 1) {
        uVar7 = uVar5;
        if (uVar5 < 2) {
          uVar7 = 1;
        }
        param_1 = uVar5 + uVar7;
        if ((uint)DAT_00631b00 < uVar5 + uVar7) {
          param_1 = (uint)DAT_00631b00;
        }
        iVar6 = FUN_0048be90(&param_1);
        FUN_004f7b20(*piVar4,*piVar4 + (uint)*(ushort *)(piVar4 + 1) * 4,iVar6);
        FUN_00479a20(*piVar4,(uint)*(ushort *)((int)piVar4 + 6) << 2);
        *piVar4 = iVar6;
        *(undefined2 *)((int)piVar4 + 6) = (undefined2)param_1;
      }
      piVar2 = (int *)(*piVar4 + (uint)*(ushort *)(piVar4 + 1) * 4);
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)puVar3;
        puVar3[1] = puVar3[1] + 1;
      }
      *(short *)(piVar4 + 1) = (short)piVar4[1] + 1;
      piVar2 = puVar3 + 1;
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        (**(code **)*puVar3)(1);
      }
    }
  }
  return;
}


