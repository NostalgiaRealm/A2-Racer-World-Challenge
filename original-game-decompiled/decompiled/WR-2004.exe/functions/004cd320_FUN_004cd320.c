
/* ==== FUN_004cd320 @ 004cd320 ==== 
 * signature: undefined FUN_004cd320(void)
 * body: 004cd320-004cd472
 */

int __thiscall FUN_004cd320(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  FUN_00479ef0(param_2);
  iVar1 = FUN_0047a140(local_8 + 6,local_4);
  iVar9 = 0;
  local_14 = 0;
  local_c = iVar1;
  if (0 < iVar1) {
    do {
      FUN_0047a170(&param_2,local_8 + 6,local_4,iVar9);
      iVar2 = FUN_004ceed0(&param_2);
      if (iVar2 != -1) {
        if (param_3 == '\0') {
          iVar6 = *(ushort *)(param_1 + 8) - 1;
          iVar3 = 0;
          if (-1 < iVar6) {
            piVar8 = *(int **)(param_1 + 4);
            do {
              if (*piVar8 == iVar2) {
                if (-1 < iVar3) goto LAB_004cd44a;
                break;
              }
              iVar3 = iVar3 + 1;
              piVar8 = piVar8 + 1;
            } while (iVar3 <= iVar6);
          }
        }
        uVar4 = (uint)*(ushort *)(param_1 + 8);
        if ((uint)*(ushort *)(param_1 + 10) < uVar4 + 1) {
          uVar7 = uVar4;
          if (uVar4 < 2) {
            uVar7 = 1;
          }
          local_10 = uVar4 + uVar7;
          if ((uint)DAT_00631b00 < uVar4 + uVar7) {
            local_10 = (uint)DAT_00631b00;
          }
          uVar5 = FUN_0048be90(&local_10);
          FUN_004796b0(*(int *)(param_1 + 4),
                       *(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4,uVar5);
          FUN_00479a20(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 2);
          *(undefined4 *)(param_1 + 4) = uVar5;
          *(undefined2 *)(param_1 + 10) = (undefined2)local_10;
          iVar1 = local_c;
        }
        piVar8 = (int *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4);
        if (piVar8 != (int *)0x0) {
          *piVar8 = iVar2;
        }
        *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
        local_14 = local_14 + 1;
      }
LAB_004cd44a:
      FUN_00475e70();
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar1);
  }
  FUN_00475e70();
  return local_14;
}


