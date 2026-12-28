
/* ==== FUN_005b4540 @ 005b4540 ==== 
 * signature: undefined FUN_005b4540(void)
 * body: 005b4540-005b4581
 */

uint __thiscall FUN_005b4540(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = FUN_0058fce0(param_2);
  if ((char)uVar2 != '\0') {
    bVar1 = *(byte *)(param_1 + 0x14) ^ *(byte *)(param_2 + 0x14);
    uVar2 = CONCAT31((int3)(uVar2 >> 8),bVar1);
    if ((((bVar1 & 1) == 0) &&
        (((*(byte *)(param_1 + 0x14) ^ *(byte *)(param_2 + 0x14)) >> 1 & 1) == 0)) &&
       (uVar2 = *(uint *)(param_1 + 0x18), uVar2 == *(uint *)(param_2 + 0x18))) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}


