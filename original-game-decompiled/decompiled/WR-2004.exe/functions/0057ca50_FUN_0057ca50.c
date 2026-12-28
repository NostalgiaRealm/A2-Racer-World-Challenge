
/* ==== FUN_0057ca50 @ 0057ca50 ==== 
 * signature: undefined FUN_0057ca50(void)
 * body: 0057ca50-0057cbb7
 */

void __thiscall FUN_0057ca50(int param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  
  fVar1 = *(float *)(param_2 + 0x250);
  fVar5 = *(float *)(param_1 + 0x14c) - *(float *)(param_2 + 0x84);
  iVar7 = *(int *)(param_1 + 0xf0) + -1;
  fVar6 = *(float *)(param_1 + 0x150) - *(float *)(param_2 + 0x88);
  fVar4 = *(float *)(param_1 + 0x154) - *(float *)(param_2 + 0x8c);
  *(int *)(param_1 + 0x118) = iVar7;
  fVar1 = fVar1 * fVar1 * (fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4);
  if (-1 < iVar7) {
    pfVar8 = (float *)(iVar7 * 0x10 + *(int *)(param_1 + 0x158) + 0xc);
    do {
      if ((pfVar8[-1] < fVar1 != (pfVar8[-1] == fVar1)) && (fVar1 < *pfVar8)) break;
      iVar7 = *(int *)(param_1 + 0x118) + -1;
      pfVar8 = pfVar8 + -4;
      *(int *)(param_1 + 0x118) = iVar7;
    } while (-1 < iVar7);
  }
  uVar2 = *(uint *)(param_1 + 0x118);
  if ((int)uVar2 < 0) {
    return;
  }
  piVar3 = *(int **)(*(int *)(param_1 + 0xe8) + uVar2 * 4);
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x128) + uVar2 * 4) == *(int *)(param_1 + 0x120))
  goto LAB_0057cbaa;
  if (uVar2 < *(uint *)(param_1 + 300)) {
    if (uVar2 < *(uint *)(param_1 + 0x130)) {
      iVar7 = *(int *)(*(int *)(param_1 + 0x128) + uVar2 * 4);
      if (*(int *)(param_1 + 0x120) == 0) {
        if (iVar7 != 0) {
          iVar7 = *(int *)(param_1 + 0x134) + -1;
          goto LAB_0057cb7e;
        }
      }
      else if (iVar7 == 0) {
        iVar7 = *(int *)(param_1 + 0x134) + 1;
LAB_0057cb7e:
        *(int *)(param_1 + 0x134) = iVar7;
      }
    }
    else {
      *(uint *)(param_1 + 0x130) = uVar2 + 1;
      if (*(int *)(param_1 + 0x120) != 0) {
        iVar7 = *(int *)(param_1 + 0x134) + 1;
        goto LAB_0057cb7e;
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 0x128) + uVar2 * 4) = *(undefined4 *)(param_1 + 0x120);
  }
  (**(code **)(*piVar3 + 0x60))(*(undefined4 *)(param_1 + 0x11c),*(undefined1 *)(param_1 + 0x13c));
LAB_0057cbaa:
  FUN_00566fc0(param_2);
  return;
}


