
/* ==== FUN_005bc760 @ 005bc760 ==== 
 * signature: undefined FUN_005bc760(void)
 * body: 005bc760-005bc8b4
 */

uint __thiscall FUN_005bc760(int param_1,byte *param_2)

{
  int iVar1;
  byte bVar2;
  uint local_10;
  uint local_8;
  
  local_8 = 0;
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      while (*param_2 != 0) {
        bVar2 = *param_2;
        param_2 = param_2 + 1;
        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
          bVar2 = bVar2 + 0x20;
        }
        local_10 = (uint)bVar2;
        local_8 = local_8 * 0x21 + local_10;
      }
      goto LAB_005bc8a2;
    }
    if (iVar1 == 2) {
      while (*param_2 != 0) {
        bVar2 = *param_2;
        param_2 = param_2 + 1;
        if (bVar2 == 0x2f) {
          bVar2 = 0x5c;
        }
        local_8 = local_8 * 0x21 + (uint)bVar2;
      }
      goto LAB_005bc8a2;
    }
  }
  for (; *param_2 != 0; param_2 = param_2 + 1) {
    local_8 = local_8 * 0x21 + (int)(char)*param_2;
  }
LAB_005bc8a2:
  return local_8 % *(uint *)(param_1 + 8);
}


