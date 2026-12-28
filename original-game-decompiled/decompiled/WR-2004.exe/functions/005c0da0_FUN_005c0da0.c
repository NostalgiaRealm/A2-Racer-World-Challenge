
/* ==== FUN_005c0da0 @ 005c0da0 ==== 
 * signature: undefined FUN_005c0da0(void)
 * body: 005c0da0-005c0fc6
 */

undefined4 __thiscall FUN_005c0da0(int param_1,int *param_2,int *param_3,char param_4)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 0x610);
  if (*(uint *)(param_1 + 0x468) <= uVar1) {
    return 0;
  }
  if (param_3 == (int *)0x0) {
    if (param_2 == (int *)0x0) {
      return 0;
    }
    *(int **)(param_1 + 0x5f0 + uVar1 * 4) = param_2;
    *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
    *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
  }
  else {
    if (param_2 == (int *)0x0) {
      if (param_4 != '\0') {
        return 0;
      }
      *(int **)(param_1 + 0x5f0 + uVar1 * 4) = param_3;
      *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
      *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
      *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
      return 2;
    }
    if (uVar1 < *(uint *)(param_1 + 0x468) - 1) {
      if (((((*(uint *)(param_1 + 0xf4) >> 2 & 1) == 0) ||
           ((((int *)*param_2 == (int *)0x0 ||
             (puVar2 = (undefined *)(**(code **)(*(int *)*param_2 + 4))(), puVar2 != &DAT_00658408))
            && (((int *)*param_3 == (int *)0x0 ||
                (puVar2 = (undefined *)(**(code **)(*(int *)*param_3 + 4))(),
                puVar2 != &DAT_00658408)))))) &&
          (((~(byte)(*(uint *)(param_1 + 0xf4) >> 5) & 1) == 0 ||
           ((param_2[3] == param_3[3] && (param_2[4] == param_3[4])))))) &&
         (*(char *)((param_3[0x17] * 0xb + param_2[1]) * 0xb + param_3[1] + 0x1e8 + param_1) < '\0')
         ) {
        *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 2;
        *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
        *(int **)(param_1 + 0x5f0 + *(int *)(param_1 + 0x610) * 4) = param_2;
        iVar3 = *(int *)(param_1 + 0x610) + 1;
        *(int *)(param_1 + 0x610) = iVar3;
        *(int **)(param_1 + 0x5f0 + iVar3 * 4) = param_3;
      }
      else {
        *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
        *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
        *(int **)(param_1 + 0x5f0 + *(int *)(param_1 + 0x610) * 4) = param_2;
        *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
        if (param_4 != '\0') {
          return 1;
        }
        *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
        *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
        *(int **)(param_1 + 0x5f0 + *(int *)(param_1 + 0x610) * 4) = param_3;
      }
      *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
      return 3;
    }
    *(int **)(param_1 + 0x5f0 + uVar1 * 4) = param_2;
    *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
    *(undefined4 *)(param_1 + 0x618 + *(int *)(param_1 + 0x63c) * 4) = 1;
  }
  *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
  return 1;
}


