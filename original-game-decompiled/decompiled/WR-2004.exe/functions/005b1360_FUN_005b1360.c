
/* ==== FUN_005b1360 @ 005b1360 ==== 
 * signature: undefined FUN_005b1360(void)
 * body: 005b1360-005b1441
 */

uint __thiscall FUN_005b1360(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint local_8;
  
  local_8 = 0;
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      while (*param_2 != '\0') {
        cVar1 = *param_2;
        param_2 = param_2 + 1;
        bVar3 = FUN_005b1450(cVar1);
        local_8 = local_8 * 0x21 + (uint)bVar3;
      }
      goto LAB_005b142e;
    }
    if (iVar2 == 2) {
      while (*param_2 != '\0') {
        cVar1 = *param_2;
        param_2 = param_2 + 1;
        uVar4 = FUN_005b1470(cVar1);
        local_8 = local_8 * 0x21 + (uVar4 & 0xff);
      }
      goto LAB_005b142e;
    }
  }
  for (; *param_2 != '\0'; param_2 = param_2 + 1) {
    local_8 = local_8 * 0x21 + (int)*param_2;
  }
LAB_005b142e:
  return local_8 % *(uint *)(param_1 + 8);
}


