
/* ==== FUN_005b6be0 @ 005b6be0 ==== 
 * signature: undefined FUN_005b6be0(void)
 * body: 005b6be0-005b6f7f
 */

void __thiscall FUN_005b6be0(uint *param_1,int param_2)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 uStack_28;
  uint local_18;
  int iStack_14;
  float local_10;
  float local_c;
  float local_8;
  
  uVar11 = param_1[5];
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  uStack_28 = (uint)(uint3)uStack_28;
  while (uVar11 != 0) {
    piVar9 = (int *)param_1[6];
    uVar11 = piVar9[1];
    param_1[6] = uVar11;
    if (uVar11 == 0) {
      param_1[7] = 0;
    }
    else {
      *(undefined4 *)(uVar11 + 8) = 0;
    }
    iVar3 = *piVar9;
    FUN_00479a20(piVar9,0xc);
    param_1[5] = param_1[5] - 1;
    (**(code **)(*(int *)param_1[8] + 0xb0))((int *)param_1[8],*(undefined4 *)(iVar3 + 0xe8),0);
    uVar11 = param_1[5];
  }
  local_18 = 0;
  if ((*(char *)((int)param_1 + 0x31) != '\0') && (param_2 != 0)) {
    puVar4 = *(undefined4 **)(param_2 + 0xc);
    while (puVar4 != (undefined4 *)0x0) {
      iVar3 = puVar4[1];
      puVar4 = (undefined4 *)*puVar4;
      if ((*(char *)(iVar3 + 0xe4) != '\0') && (0.01 <= *(float *)(iVar3 + 0x100))) {
        if (*(int *)(iVar3 + 0xfc) == 0) {
          fVar2 = *(float *)(iVar3 + 0x100);
          uStack_28 = CONCAT13(1,(uint3)uStack_28);
          local_10 = fVar2 * *(float *)(iVar3 + 0x104) + local_10;
          local_c = fVar2 * *(float *)(iVar3 + 0x108) + local_c;
          local_8 = fVar2 * *(float *)(iVar3 + 0x10c) + local_8;
        }
        else {
          uVar5 = *(undefined4 *)(iVar3 + 0xe8);
          puVar1 = param_1 + 1;
          iVar8 = (**(code **)(param_1[1] + 4))(uVar5);
          for (puVar10 = *(undefined4 **)(param_1[4] + iVar8 * 4); puVar10 != (undefined4 *)0x0;
              puVar10 = (undefined4 *)puVar10[2]) {
            cVar7 = (**(code **)(*puVar1 + 8))(uVar5,*puVar10);
            if (cVar7 != '\0') {
              puVar10 = (undefined4 *)puVar10[1];
              if (puVar10 != (undefined4 *)0x0) {
                cVar7 = FUN_005b66f0(iVar3);
                if (cVar7 != '\0') goto LAB_005b6d87;
                goto LAB_005b6d95;
              }
              break;
            }
          }
          uVar11 = thunk_FUN_00479a60(0x70);
          if (uVar11 == 0) {
            uVar11 = 0;
          }
          else {
            *(undefined4 *)(uVar11 + 0x68) = 0;
            *(undefined4 *)(uVar11 + 0x6c) = *(undefined4 *)(iVar3 + 0xe8);
            FUN_005b66f0(iVar3);
          }
          local_18 = (**(code **)(*puVar1 + 4))(*(undefined4 *)(iVar3 + 0xe8));
          puVar10 = (undefined4 *)uVar11;
          for (puVar6 = *(undefined4 **)(param_1[4] + local_18 * 4); puVar6 != (undefined4 *)0x0;
              puVar6 = (undefined4 *)puVar6[2]) {
            cVar7 = (**(code **)(*puVar1 + 8))(uVar11,*puVar6);
            if (cVar7 != '\0') {
              (**(code **)(*puVar1 + 0x10))(puVar6);
              (**(code **)(*puVar1 + 0xc))(puVar6,puVar4,uStack_28);
              puVar10 = (undefined4 *)uStack_28;
              goto LAB_005b6d87;
            }
            puVar10 = puVar4;
          }
          iVar8 = FUN_004799e0(0xc);
          (**(code **)(*puVar1 + 0xc))(iVar8,uVar11,puVar10);
          *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(param_1[4] + iStack_14 * 4);
          *(int *)(param_1[4] + iStack_14 * 4) = iVar8;
          param_1[2] = param_1[2] + 1;
LAB_005b6d87:
          (**(code **)(*(int *)param_1[8] + 0x48))
                    ((int *)param_1[8],*(undefined4 *)((int)puVar10 + 0x6c),puVar10);
LAB_005b6d95:
          if (local_18 < *param_1) {
            (**(code **)(*(int *)param_1[8] + 0xb0))
                      ((int *)param_1[8],*(undefined4 *)((int)puVar10 + 0x6c),1);
            piVar9 = (int *)FUN_004799e0(0xc);
            *piVar9 = iVar3;
            piVar9[2] = 0;
            piVar9[1] = param_1[6];
            if (param_1[6] == 0) {
              param_1[7] = (uint)piVar9;
            }
            else {
              *(int **)(param_1[6] + 8) = piVar9;
            }
            param_1[6] = (uint)piVar9;
            local_18 = local_18 + 1;
            param_1[5] = param_1[5] + 1;
          }
        }
      }
    }
  }
  uVar11 = 0xff000000;
  if (uStack_28._3_1_ != '\0') {
    if (local_10 <= 1.0) {
      uVar11 = ((int)ROUND(local_10 * 255.0) | 0xffffff00U) << 0x10;
    }
    else {
      uVar11 = 0xffff0000;
    }
    if (local_c <= 1.0) {
      uVar11 = uVar11 | (int)ROUND(local_c * 255.0) << 8;
    }
    else {
      uVar11 = uVar11 | 0xff00;
    }
    if (local_8 <= 1.0) {
      uVar11 = uVar11 | (int)ROUND(local_8 * 255.0);
    }
    else {
      uVar11 = uVar11 | 0xff;
    }
  }
  if (param_1[0xe] != uVar11) {
    (**(code **)(*(int *)param_1[8] + 0x50))((int *)param_1[8],0x8b,uVar11);
    param_1[0xe] = uVar11;
  }
  return;
}


