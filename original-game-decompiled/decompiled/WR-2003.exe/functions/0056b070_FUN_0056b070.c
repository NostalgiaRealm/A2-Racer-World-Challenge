
/* ==== FUN_0056b070 @ 0056b070 ==== 
 * signature: undefined FUN_0056b070(void)
 * body: 0056b070-0056b0db
 */

uint __thiscall FUN_0056b070(int param_1,int param_2)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  
  uVar3 = FUN_0058fce0(param_2);
  if (((char)uVar3 != '\0') &&
     (bVar2 = *(byte *)(param_2 + 0x14) ^ *(byte *)(param_1 + 0x14),
     uVar3 = CONCAT31((int3)(uVar3 >> 8),bVar2), (bVar2 & 1) == 0)) {
    uVar1 = *(ushort *)(param_2 + 0x14) ^ *(ushort *)(param_1 + 0x14);
    uVar3 = (uint)uVar1;
    if ((((uVar1 & 0x1e) == 0) &&
        ((((uVar1 & 0x1e0) == 0 &&
          (((byte)((byte)(*(ushort *)(param_2 + 0x14) >> 8) ^
                  (byte)(*(ushort *)(param_1 + 0x14) >> 8)) >> 1 & 1) == 0)) &&
         ((uVar1 & 0x1c00) == 0)))) &&
       ((uVar3 = *(uint *)(param_1 + 0x1c), uVar3 == *(uint *)(param_2 + 0x1c) &&
        (*(char *)(param_1 + 0x18) == *(char *)(param_2 + 0x18))))) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}


