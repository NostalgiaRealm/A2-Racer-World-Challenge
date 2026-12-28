
/* ==== FUN_004be390 @ 004be390 ==== 
 * signature: undefined FUN_004be390(void)
 * body: 004be390-004be537
 */

void __thiscall FUN_004be390(int param_1,uint param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  bool bVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  
  if (param_2 != 0) {
    uVar11 = (uint)*(ushort *)(param_2 + 0xc);
    uVar7 = param_2;
joined_r0x004be3ac:
    uVar11 = uVar11 - 1;
    if (-1 < (int)uVar11) {
      bVar5 = false;
      if (param_3 != 0) {
        uVar10 = 0;
        if (*(ushort *)(param_3 + 0xc) != 0) {
          piVar6 = *(int **)(param_3 + 8);
          do {
            if (*(int *)(*(int *)(uVar7 + 8) + uVar11 * 4) == *piVar6) {
              bVar5 = true;
              break;
            }
            uVar10 = uVar10 + 1;
            piVar6 = piVar6 + 1;
          } while (uVar10 < *(ushort *)(param_3 + 0xc));
        }
      }
      if (param_4 != 0) {
        uVar10 = 0;
        if (*(ushort *)(param_4 + 0xc) != 0) {
          piVar6 = *(int **)(param_4 + 8);
          do {
            if (*(int *)(*(int *)(uVar7 + 8) + uVar11 * 4) == *piVar6) goto joined_r0x004be3ac;
            uVar10 = uVar10 + 1;
            piVar6 = piVar6 + 1;
          } while (uVar10 < *(ushort *)(param_4 + 0xc));
        }
      }
      if (!bVar5) {
        uVar3 = *(undefined4 *)(*(int *)(uVar7 + 8) + uVar11 * 4);
        uVar7 = (uint)*(ushort *)(param_1 + 0xc);
        if ((uint)*(ushort *)(param_1 + 0xe) < uVar7 + 1) {
          uVar10 = uVar7;
          if (uVar7 < 2) {
            uVar10 = 1;
          }
          uVar8 = uVar7 + uVar10;
          if ((uint)DAT_00631b00 < uVar7 + uVar10) {
            uVar8 = (uint)DAT_00631b00;
          }
          FUN_0048bc30(uVar8);
        }
        puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uVar3;
        }
        *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
        FUN_004ddb20(uVar11,1);
        uVar7 = param_2;
      }
      goto joined_r0x004be3ac;
    }
    uVar2 = *(ushort *)(uVar7 + 0xc);
    piVar6 = (int *)(uVar7 + 8);
    if ((uint)*(ushort *)(uVar7 + 0xe) < (uint)uVar2) {
      if (uVar2 == 0) {
        FUN_004ac990(1);
      }
      else {
        param_2 = (uint)uVar2;
        iVar9 = FUN_0048be90(&param_2);
        FUN_004796b0(*piVar6,*piVar6 + (uint)*(ushort *)(uVar7 + 0xc) * 4,iVar9);
        FUN_00479a20(*piVar6,(uint)*(ushort *)(uVar7 + 0xe) << 2);
        *piVar6 = iVar9;
        *(undefined2 *)(uVar7 + 0xe) = (undefined2)param_2;
      }
    }
    puVar1 = *(undefined4 **)(uVar7 + 0x10);
    if (puVar1 != (undefined4 *)0x0) {
      iVar9 = puVar1[1];
      puVar1[1] = iVar9 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = iVar9 + 2;
      }
    }
    puVar4 = *(undefined4 **)(param_1 + 0x10);
    if (puVar4 != (undefined4 *)0x0) {
      piVar6 = puVar4 + 1;
      *piVar6 = *piVar6 + -1;
      if (*piVar6 == 0) {
        puVar4[1] = 0xffffffff;
        (**(code **)*puVar4)(1);
      }
    }
    *(undefined4 **)(param_1 + 0x10) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      piVar6 = puVar1 + 1;
      *piVar6 = *piVar6 + -1;
      if (*piVar6 == 0) {
        puVar1[1] = 0xffffffff;
        (**(code **)*puVar1)(1);
      }
    }
  }
  return;
}


