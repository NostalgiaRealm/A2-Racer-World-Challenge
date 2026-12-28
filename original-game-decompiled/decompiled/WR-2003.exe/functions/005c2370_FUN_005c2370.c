
/* ==== FUN_005c2370 @ 005c2370 ==== 
 * signature: undefined FUN_005c2370(void)
 * body: 005c2370-005c26da
 */

/* WARNING: Removing unreachable block (ram,0x005c2408) */

void __thiscall FUN_005c2370(uint *param_1,int param_2)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined4 *puVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  float local_2c;
  float local_28;
  float local_24;
  uint local_18;
  int local_c;
  
  uVar12 = param_1[5];
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  bVar6 = false;
  while (uVar12 != 0) {
    piVar10 = (int *)param_1[6];
    uVar12 = piVar10[1];
    param_1[6] = uVar12;
    if (uVar12 == 0) {
      param_1[7] = 0;
    }
    else {
      *(undefined4 *)(uVar12 + 8) = 0;
    }
    iVar3 = *piVar10;
    if (piVar10 != (int *)0x0) {
      FUN_0047bb80(piVar10,0xc);
    }
    param_1[5] = param_1[5] - 1;
    (**(code **)(*(int *)param_1[8] + 0xb0))((int *)param_1[8],*(undefined4 *)(iVar3 + 0xe8),0);
    uVar12 = param_1[5];
  }
  local_18 = 0;
  if ((*(char *)((int)param_1 + 0x31) != '\0') && (param_2 != 0)) {
    puVar7 = *(undefined4 **)(param_2 + 0xc);
    while (puVar7 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar7;
      iVar3 = puVar7[1];
      puVar7 = puVar4;
      if ((*(char *)(iVar3 + 0xe4) != '\0') && (0.01 <= *(float *)(iVar3 + 0x100))) {
        if (*(int *)(iVar3 + 0xfc) == 0) {
          fVar2 = *(float *)(iVar3 + 0x100);
          bVar6 = true;
          local_2c = fVar2 * *(float *)(iVar3 + 0x104) + local_2c;
          local_28 = fVar2 * *(float *)(iVar3 + 0x108) + local_28;
          local_24 = fVar2 * *(float *)(iVar3 + 0x10c) + local_24;
        }
        else {
          uVar5 = *(undefined4 *)(iVar3 + 0xe8);
          puVar1 = param_1 + 1;
          iVar9 = (**(code **)(param_1[1] + 4))(uVar5);
          for (puVar4 = *(undefined4 **)(param_1[4] + iVar9 * 4); puVar4 != (undefined4 *)0x0;
              puVar4 = (undefined4 *)puVar4[2]) {
            cVar8 = (**(code **)(*puVar1 + 8))(uVar5,*puVar4);
            if (cVar8 != '\0') {
              local_c = puVar4[1];
              if (local_c != 0) {
                cVar8 = FUN_005c1e90(iVar3);
                if (cVar8 != '\0') goto LAB_005c2502;
                goto LAB_005c2510;
              }
              break;
            }
          }
          local_c = FUN_00423d90(0x70);
          if (local_c == 0) {
            local_c = 0;
          }
          else {
            *(undefined4 *)(local_c + 0x68) = 0;
            *(undefined4 *)(local_c + 0x6c) = *(undefined4 *)(iVar3 + 0xe8);
            FUN_005c1e90(iVar3);
          }
          uVar5 = *(undefined4 *)(iVar3 + 0xe8);
          iVar9 = (**(code **)(*puVar1 + 4))(uVar5);
          for (puVar4 = *(undefined4 **)(param_1[4] + iVar9 * 4); puVar4 != (undefined4 *)0x0;
              puVar4 = (undefined4 *)puVar4[2]) {
            cVar8 = (**(code **)(*puVar1 + 8))(uVar5,*puVar4);
            if (cVar8 != '\0') {
              (**(code **)(*puVar1 + 0x10))(puVar4);
              (**(code **)(*puVar1 + 0xc))(puVar4,uVar5,local_c);
              goto LAB_005c2502;
            }
          }
          iVar11 = FUN_0047bb40(0xc);
          (**(code **)(*puVar1 + 0xc))(iVar11,uVar5,local_c);
          *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(param_1[4] + iVar9 * 4);
          *(int *)(param_1[4] + iVar9 * 4) = iVar11;
          param_1[2] = param_1[2] + 1;
LAB_005c2502:
          (**(code **)(*(int *)param_1[8] + 0x48))
                    ((int *)param_1[8],*(undefined4 *)(local_c + 0x6c),local_c);
LAB_005c2510:
          if (local_18 < *param_1) {
            (**(code **)(*(int *)param_1[8] + 0xb0))
                      ((int *)param_1[8],*(undefined4 *)(local_c + 0x6c),1);
            piVar10 = (int *)FUN_0047bb40(0xc);
            *piVar10 = iVar3;
            piVar10[2] = 0;
            piVar10[1] = param_1[6];
            if (param_1[6] == 0) {
              param_1[7] = (uint)piVar10;
            }
            else {
              *(int **)(param_1[6] + 8) = piVar10;
            }
            param_1[6] = (uint)piVar10;
            local_18 = local_18 + 1;
            param_1[5] = param_1[5] + 1;
          }
        }
      }
    }
  }
  uVar12 = 0xff000000;
  if (bVar6) {
    if (local_2c <= 1.0) {
      uVar12 = ((int)ROUND(local_2c * 255.0) | 0xffffff00U) << 0x10;
    }
    else {
      uVar12 = 0xffff0000;
    }
    if (local_28 <= 1.0) {
      uVar12 = uVar12 | (int)ROUND(local_28 * 255.0) << 8;
    }
    else {
      uVar12 = uVar12 | 0xff00;
    }
    if (local_24 <= 1.0) {
      uVar12 = uVar12 | (int)ROUND(local_24 * 255.0);
    }
    else {
      uVar12 = uVar12 | 0xff;
    }
  }
  if (param_1[0xe] != uVar12) {
    (**(code **)(*(int *)param_1[8] + 0x50))((int *)param_1[8],0x8b,uVar12);
    param_1[0xe] = uVar12;
  }
  return;
}


