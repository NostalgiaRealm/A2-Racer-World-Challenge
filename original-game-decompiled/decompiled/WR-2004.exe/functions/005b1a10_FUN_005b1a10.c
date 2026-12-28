
/* ==== FUN_005b1a10 @ 005b1a10 ==== 
 * signature: undefined FUN_005b1a10(void)
 * body: 005b1a10-005b1ac7
 */

bool __thiscall FUN_005b1a10(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  int local_1c;
  byte *local_14;
  byte *local_10;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      iVar2 = __strcmpi((char *)param_2,(char *)param_3);
      return iVar2 == 0;
    }
    if (iVar2 == 2) {
      iVar2 = FUN_0047aa40(param_2,param_3);
      return iVar2 == 0;
    }
  }
  local_10 = param_3;
  local_14 = param_2;
  do {
    bVar1 = *local_14;
    bVar3 = bVar1 < *local_10;
    if (bVar1 != *local_10) {
LAB_005b1a7d:
      local_1c = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
      goto LAB_005b1a85;
    }
    if (bVar1 == 0) break;
    bVar1 = local_14[1];
    bVar3 = bVar1 < local_10[1];
    if (bVar1 != local_10[1]) goto LAB_005b1a7d;
    local_14 = local_14 + 2;
    local_10 = local_10 + 2;
  } while (bVar1 != 0);
  local_1c = 0;
LAB_005b1a85:
  return local_1c == 0;
}


