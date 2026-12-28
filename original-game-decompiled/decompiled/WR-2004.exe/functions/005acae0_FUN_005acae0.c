
/* ==== FUN_005acae0 @ 005acae0 ==== 
 * signature: undefined FUN_005acae0(void)
 * body: 005acae0-005acb21
 */

uint __thiscall FUN_005acae0(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = FUN_00589070(param_2);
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


