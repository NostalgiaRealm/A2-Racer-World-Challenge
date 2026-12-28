
/* ==== FUN_00432410 @ 00432410 ==== 
 * signature: undefined FUN_00432410(void)
 * body: 00432410-00432528
 */

undefined4 __fastcall FUN_00432410(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  float10 extraout_ST0;
  
  puVar1 = *(uint **)(param_1 + 0x98);
  if ((*puVar1 & 0xc) == 0) {
    if ((*puVar1 & 0x30) != 0) {
      FUN_0042c300(puVar1);
    }
    if ((char)puVar1[0x1f] < '\b') {
      uVar4 = (uint)*(ushort *)((int)puVar1 + 0x6e);
      while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
        FUN_004328a0(1);
      }
      puVar1[99] = puVar1[0x40];
      puVar1[100] = puVar1[0x41];
      puVar1[0x65] = puVar1[0x42];
      puVar1[0x66] = puVar1[0x43];
      puVar1[0x6b] = puVar1[0x34];
      puVar1[0x6c] = puVar1[0x35];
      puVar1[0x6d] = puVar1[0x36];
      iVar2 = __ftol();
      puVar1[0x5f] = (uint)(float)iVar2;
      puVar1[0x60] = (uint)(float)(extraout_ST0 - (float10)iVar2);
      FUN_0042a400();
      uVar3 = FUN_0042a510(puVar1[3]);
      return uVar3;
    }
  }
  return 1;
}


