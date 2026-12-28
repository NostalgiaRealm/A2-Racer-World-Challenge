
/* ==== FUN_005cc2f0 @ 005cc2f0 ==== 
 * signature: undefined FUN_005cc2f0(void)
 * body: 005cc2f0-005cc494
 */

undefined4 __thiscall FUN_005cc2f0(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 0x610);
  if (*(uint *)(param_1 + 0x468) <= uVar1) {
    return 0;
  }
  if (*(uint *)(param_1 + 0x468) - 1 <= uVar1) {
    *(int **)(param_1 + 0x5f0 + uVar1 * 4) = param_2;
    *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
    *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
    *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
    return 1;
  }
  if ((*(uint *)(param_1 + 0xf4) >> 2 & 1) == 0) {
LAB_005cc39a:
    if ((((~(byte)(*(uint *)(param_1 + 0xf4) >> 5) & 1) == 0) ||
        ((param_2[3] == param_3[3] && (param_2[4] == param_3[4])))) &&
       ((*(byte *)((param_3[0x17] * 0xb + param_2[1]) * 0xb + param_3[1] + 0x1e8 + param_1) & 0x80)
        != 0)) {
      *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 2;
      *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
      *(int **)(param_1 + 0x5f0 + *(int *)(param_1 + 0x610) * 4) = param_2;
      iVar3 = *(int *)(param_1 + 0x610) + 1;
      *(int *)(param_1 + 0x610) = iVar3;
      *(int **)(param_1 + 0x5f0 + iVar3 * 4) = param_3;
      goto LAB_005cc47d;
    }
  }
  else {
    if ((int *)*param_2 == (int *)0x0) {
LAB_005cc37f:
      if ((int *)*param_3 != (int *)0x0) {
        puVar2 = (undefined *)(**(code **)(*(int *)*param_3 + 4))();
        if (puVar2 == &DAT_00666a30) goto LAB_005cc421;
      }
      goto LAB_005cc39a;
    }
    puVar2 = (undefined *)(**(code **)(*(int *)*param_2 + 4))();
    if (puVar2 != &DAT_00666a30) goto LAB_005cc37f;
  }
LAB_005cc421:
  *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
  *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
  *(int **)(param_1 + 0x5f0 + *(int *)(param_1 + 0x610) * 4) = param_2;
  *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
  *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
  *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
  *(int **)(param_1 + 0x5f0 + *(int *)(param_1 + 0x610) * 4) = param_3;
LAB_005cc47d:
  *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
  return 2;
}


