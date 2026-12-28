
/* ==== FUN_005656e0 @ 005656e0 ==== 
 * signature: undefined FUN_005656e0(void)
 * body: 005656e0-00565754
 */

uint __thiscall FUN_005656e0(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = FUN_00589070(param_2);
  if (((char)uVar4 != '\0') &&
     (bVar3 = *(byte *)(param_2 + 0x14) ^ *(byte *)(param_1 + 0x14),
     uVar4 = CONCAT31((int3)(uVar4 >> 8),bVar3), (bVar3 & 1) == 0)) {
    uVar1 = *(ushort *)(param_2 + 0x14);
    uVar4 = (uint)uVar1;
    uVar2 = *(ushort *)(param_1 + 0x14);
    if ((((((byte)uVar1 ^ (byte)uVar2) & 0x1e) == 0) &&
        (((((uVar1 ^ uVar2) & 0x1e0) == 0 &&
          (((byte)((byte)(uVar1 >> 8) ^ (byte)(uVar2 >> 8)) >> 1 & 1) == 0)) &&
         (uVar4 = (uint)(uVar1 ^ uVar2), ((uVar1 ^ uVar2) & 0x1c00) == 0)))) &&
       ((uVar4 = *(uint *)(param_1 + 0x1c), uVar4 == *(uint *)(param_2 + 0x1c) &&
        (*(char *)(param_1 + 0x18) == *(char *)(param_2 + 0x18))))) {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}


