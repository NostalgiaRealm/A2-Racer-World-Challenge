
/* ==== FUN_00431fa0 @ 00431fa0 ==== 
 * signature: undefined FUN_00431fa0(void)
 * body: 00431fa0-004320c8
 */

void __thiscall FUN_00431fa0(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  puVar1 = *(uint **)(param_1 + 0x98);
  if ((int)(*puVar1 << 0x1c) >> 0x1e != param_2) {
    uVar4 = (uint)*(ushort *)((int)puVar1 + 0x6e);
    while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
      FUN_004328a0(0);
    }
    if (((*puVar1 & 0xc) != 0) && (uVar4 = puVar1[0x1e], uVar4 != 0)) {
      thunk_FUN_00424740();
      thunk_FUN_00479b20(uVar4);
    }
    puVar1[0x1e] = 0;
    if ((char)(byte)puVar1[0x1f] < '\b') {
      FUN_0042bd50();
    }
    *puVar1 = (param_2 * 4 ^ *puVar1) & 0xc ^ *puVar1;
    if ((param_2 == 1) && (puVar1[0x5e] != 0)) {
      FUN_00429650(puVar1);
      iVar2 = thunk_FUN_00479a60(0x24);
      if (iVar2 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_004298b0();
      }
      puVar1[0x5e] = uVar4;
      FUN_004298e0(puVar1);
      *(undefined1 *)puVar1[0x5e] = 8;
      uVar4 = (uint)*(ushort *)((int)puVar1 + 0x16e);
      while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
        uVar3 = uVar4;
        if ((int)uVar4 < (int)(*(ushort *)((int)puVar1 + 0x16e) - 1)) {
          do {
            *(undefined4 *)(puVar1[0x5c] + uVar3 * 4) =
                 *(undefined4 *)(puVar1[0x5c] + 4 + uVar3 * 4);
            uVar3 = uVar3 + 1;
          } while ((int)uVar3 < (int)(*(ushort *)((int)puVar1 + 0x16e) - 1));
        }
        *(short *)((int)puVar1 + 0x16e) = *(short *)((int)puVar1 + 0x16e) + -1;
      }
      FUN_0042a280(puVar1[0x5e]);
      FUN_0042a090(*(undefined4 *)puVar1[3]);
    }
  }
  return;
}


