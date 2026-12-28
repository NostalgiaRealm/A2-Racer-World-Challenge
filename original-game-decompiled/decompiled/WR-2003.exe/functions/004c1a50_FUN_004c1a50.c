
/* ==== FUN_004c1a50 @ 004c1a50 ==== 
 * signature: undefined FUN_004c1a50(void)
 * body: 004c1a50-004c1c12
 */

void __thiscall FUN_004c1a50(int param_1,uint param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if (param_2 != 0) {
    uVar11 = (uint)*(ushort *)(param_2 + 0xc);
    uVar6 = param_2;
joined_r0x004c1a6e:
    uVar11 = uVar11 - 1;
    if (-1 < (int)uVar11) {
      bVar5 = false;
      if (param_3 != 0) {
        uVar10 = 0;
        if (*(ushort *)(param_3 + 0xc) != 0) {
          piVar8 = *(int **)(param_3 + 8);
          do {
            if (*(int *)(*(int *)(uVar6 + 8) + uVar11 * 4) == *piVar8) {
              bVar5 = true;
              break;
            }
            uVar10 = uVar10 + 1;
            piVar8 = piVar8 + 1;
          } while (uVar10 < *(ushort *)(param_3 + 0xc));
        }
      }
      if (param_4 != 0) {
        uVar10 = 0;
        if (*(ushort *)(param_4 + 0xc) != 0) {
          piVar8 = *(int **)(param_4 + 8);
          do {
            if (*(int *)(*(int *)(uVar6 + 8) + uVar11 * 4) == *piVar8) goto joined_r0x004c1a6e;
            uVar10 = uVar10 + 1;
            piVar8 = piVar8 + 1;
          } while (uVar10 < *(ushort *)(param_4 + 0xc));
        }
      }
      if (!bVar5) {
        uVar3 = *(undefined4 *)(*(int *)(uVar6 + 8) + uVar11 * 4);
        uVar6 = (uint)*(ushort *)(param_1 + 0xc);
        if ((uint)*(ushort *)(param_1 + 0xe) < uVar6 + 1) {
          uVar10 = uVar6;
          if (*(ushort *)(param_1 + 0xc) < 2) {
            uVar10 = 1;
          }
          uVar9 = uVar10 + uVar6;
          if ((uint)DAT_0063fdc4 < uVar10 + uVar6) {
            uVar9 = (uint)DAT_0063fdc4;
          }
          FUN_0048de20(uVar9);
        }
        puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uVar3;
        }
        *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
        FUN_0047b740(uVar11,1);
        uVar6 = param_2;
      }
      goto joined_r0x004c1a6e;
    }
    piVar8 = (int *)(uVar6 + 8);
    uVar2 = *(ushort *)(uVar6 + 0xc);
    if ((uint)*(ushort *)(uVar6 + 0xe) < (uint)uVar2) {
      if (uVar2 == 0) {
        FUN_004fbdc0(1);
      }
      else {
        param_2 = (uint)uVar2;
        iVar7 = FUN_004e3200(&param_2);
        FUN_0054f320(*piVar8,*piVar8 + (uint)*(ushort *)(uVar6 + 0xc) * 4,iVar7);
        FUN_0047bb80(*piVar8,(uint)*(ushort *)(uVar6 + 0xe) << 2);
        *piVar8 = iVar7;
        *(undefined2 *)(uVar6 + 0xe) = (undefined2)param_2;
      }
    }
    puVar1 = *(undefined4 **)(uVar6 + 0x10);
    if (puVar1 != (undefined4 *)0x0) {
      iVar7 = puVar1[1];
      puVar1[1] = iVar7 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = iVar7 + 2;
      }
    }
    puVar4 = *(undefined4 **)(param_1 + 0x10);
    if (puVar4 != (undefined4 *)0x0) {
      piVar8 = puVar4 + 1;
      *piVar8 = *piVar8 + -1;
      if ((*piVar8 == 0) && (puVar4[1] = 0xffffffff, puVar4 != (undefined4 *)0x0)) {
        (**(code **)*puVar4)(1);
      }
    }
    *(undefined4 **)(param_1 + 0x10) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      piVar8 = puVar1 + 1;
      *piVar8 = *piVar8 + -1;
      if (*piVar8 == 0) {
        puVar1[1] = 0xffffffff;
        (**(code **)*puVar1)(1);
      }
    }
  }
  return;
}


