
/* ==== FUN_00566fc0 @ 00566fc0 ==== 
 * signature: undefined FUN_00566fc0(void)
 * body: 00566fc0-005671df
 */

void __thiscall FUN_00566fc0(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  float10 fVar12;
  
  if ((*(byte *)(param_1 + 5) & 1) == 0) {
    iVar9 = (**(code **)(*param_1 + 0x98))();
    if ((iVar9 != 0) && ((*(byte *)(iVar9 + 0x14) & 1) != 0)) {
      FUN_00577b10(param_1,param_2);
      *(char *)(param_1 + 0x38) = (char)(*(ushort *)(iVar9 + 0x14) >> 3);
      if ((char)(*(ushort *)(iVar9 + 0x14) >> 3) == '\0') {
        return;
      }
    }
    iVar9 = *(int *)(param_2 + 0x24c);
    if ((iVar9 != 0) && ((*(byte *)(param_1 + 0x35) >> 3 & 1) == 0)) {
      uVar1 = *(uint *)(param_2 + 0x1d0);
      uVar2 = *(undefined4 *)(param_2 + 0x234);
      uVar3 = *(undefined4 *)(param_2 + 0x238);
      uVar4 = *(undefined4 *)(param_2 + 0x23c);
      uVar5 = *(undefined4 *)(param_2 + 0x240);
      while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
        uVar10 = 1 << ((byte)uVar1 & 0x1f);
        uVar11 = uVar1 >> 5;
        if ((*(uint *)(param_2 + 0x234 + uVar11 * 4) & uVar10) == 0) {
          iVar6 = *(int *)(*(int *)(param_2 + 0x1bc) + uVar1 * 4);
          fVar12 = (float10)FUN_00451ed0(param_1 + 7);
          fVar12 = fVar12 - (float10)*(float *)(iVar6 + 0xc);
          if (fVar12 < -(float10)(float)param_1[10] != (fVar12 == -(float10)(float)param_1[10]))
          goto LAB_0056713c;
          if ((float10)(float)param_1[10] <= fVar12) {
            *(uint *)(param_2 + 0x234 + uVar11 * 4) =
                 *(uint *)(param_2 + 0x234 + uVar11 * 4) | uVar10;
            *(int *)(param_2 + 0x24c) = *(int *)(param_2 + 0x24c) + -1;
          }
        }
      }
      if ((DAT_00658c90 == 0) && ((piVar7 = param_1 + 0x36, param_1[0x37] != 0 || (*piVar7 != 0))))
      {
        for (; piVar7 != (int *)0x0; piVar7 = (int *)piVar7[1]) {
          cVar8 = FUN_004a0280(*piVar7,param_2);
          if (cVar8 == '\0') goto LAB_0056713c;
        }
      }
      if ((*(byte *)(param_1 + 0x35) >> 5 & 1) != 0) {
        FUN_0056b560(param_2,0);
      }
      (**(code **)(*param_1 + 0x7c))(param_2);
LAB_0056713c:
      *(undefined4 *)(param_2 + 0x234) = uVar2;
      *(undefined4 *)(param_2 + 0x238) = uVar3;
      *(undefined4 *)(param_2 + 0x23c) = uVar4;
      *(undefined4 *)(param_2 + 0x240) = uVar5;
      *(int *)(param_2 + 0x24c) = iVar9;
      return;
    }
    if ((DAT_00658c90 == 0) && ((piVar7 = param_1 + 0x36, param_1[0x37] != 0 || (*piVar7 != 0)))) {
      for (; piVar7 != (int *)0x0; piVar7 = (int *)piVar7[1]) {
        cVar8 = FUN_004a0280(*piVar7,param_2);
        if (cVar8 == '\0') {
          return;
        }
      }
    }
    if ((*(byte *)(param_1 + 0x35) >> 5 & 1) != 0) {
      FUN_0056b560(param_2,0);
    }
    (**(code **)(*param_1 + 0x7c))(param_2);
  }
  return;
}


