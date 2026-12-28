
/* ==== FUN_0044bd40 @ 0044bd40 ==== 
 * signature: undefined FUN_0044bd40(void)
 * body: 0044bd40-0044bed0
 */

void __thiscall FUN_0044bd40(int param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  undefined4 *local_14 [5];
  
  FUN_005a4ae0(param_2);
  if (*(int *)(param_1 + 0x30) != 0) {
    uVar3 = FUN_0059c980();
    uVar7 = *(uint *)(param_1 + 0x40);
    if (uVar3 != uVar7) {
      if (uVar3 < *(uint *)(param_1 + 0x44)) {
        piVar6 = (int *)(*(int *)(param_1 + 0x3c) + uVar3 * 4);
        iVar4 = *(uint *)(param_1 + 0x44) - uVar3;
        do {
          if (*piVar6 != 0) {
            *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
          }
          piVar6 = piVar6 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        *(uint *)(param_1 + 0x44) = uVar3;
      }
      *(uint *)(param_1 + 0x40) = uVar3;
      uVar5 = FUN_0045b940(uVar3,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x3c),
                           uVar7);
      *(undefined4 *)(param_1 + 0x3c) = uVar5;
    }
    uVar7 = 0;
    if (uVar3 != 0) {
      do {
        local_14[0] = (undefined4 *)FUN_0059c800();
        if (local_14[0] != (undefined4 *)0x0) {
          local_14[0][1] = local_14[0][1] + 1;
        }
        if (uVar7 < *(uint *)(param_1 + 0x40)) {
          if (uVar7 < *(uint *)(param_1 + 0x44)) {
            piVar6 = (int *)FUN_004fbce0(0);
            bVar8 = local_14[0] == (undefined4 *)*piVar6;
            FUN_004fbcc0();
            if (bVar8) {
              piVar6 = (int *)FUN_004fbce0(0);
              iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + uVar7 * 4);
              iVar4 = *piVar6;
              FUN_004fbcc0();
              if (iVar1 != iVar4) {
                iVar4 = *(int *)(param_1 + 0x48) + -1;
                goto LAB_0044be5f;
              }
            }
            else {
              piVar6 = (int *)FUN_004fbce0(0);
              iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + uVar7 * 4);
              iVar4 = *piVar6;
              FUN_004fbcc0();
              if (iVar1 == iVar4) {
                iVar4 = *(int *)(param_1 + 0x48) + 1;
LAB_0044be5f:
                *(int *)(param_1 + 0x48) = iVar4;
              }
            }
          }
          else {
            *(uint *)(param_1 + 0x44) = uVar7 + 1;
            if (local_14[0] != (undefined4 *)0x0) {
              iVar4 = *(int *)(param_1 + 0x48) + 1;
              goto LAB_0044be5f;
            }
          }
          FUN_004fc050(local_14);
        }
        if (((local_14[0] != (undefined4 *)0x0) &&
            (iVar4 = local_14[0][1], local_14[0][1] = iVar4 + -1, iVar4 + -1 == 0)) &&
           (local_14[0] != (undefined4 *)0x0)) {
          (**(code **)*local_14[0])(1);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar3);
    }
  }
  fVar2 = (float)*(uint *)(param_1 + 0x44) * *(float *)(param_1 + 0x60);
  *(float *)(param_1 + 0x5c) = fVar2;
  *(float *)(param_1 + 0x18) = fVar2 + *(float *)(param_1 + 0x58);
  if (*(uint *)(param_1 + 0x44) <= *(uint *)(param_1 + 0x50)) {
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}


