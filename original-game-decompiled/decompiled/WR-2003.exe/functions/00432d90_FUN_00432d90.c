
/* ==== FUN_00432d90 @ 00432d90 ==== 
 * signature: undefined FUN_00432d90(void)
 * body: 00432d90-00432ecc
 */

void __thiscall FUN_00432d90(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  puVar1 = *(uint **)(param_1 + 0x98);
  if ((int)(*puVar1 << 0x1c) >> 0x1e != param_2) {
    uVar3 = (uint)*(ushort *)((int)puVar1 + 0x6e);
    while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
      FUN_00433700(0);
    }
    if (((*puVar1 & 0xc) != 0) && (uVar3 = puVar1[0x1e], uVar3 != 0)) {
      thunk_FUN_00424f50();
      FUN_00423dd0(uVar3);
    }
    puVar1[0x1e] = 0;
    if ((int)(puVar1[0x1f] * 0x1000000) < 0x8000000) {
      FUN_0042c8a0();
    }
    *puVar1 = (param_2 & 3) << 2 | *puVar1 & 0xfffffff3;
    if ((param_2 == 1) && (puVar1[0x5e] != 0)) {
      FUN_0042a010(puVar1);
      iVar2 = FUN_00423d90(0x24);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_0042a290();
      }
      puVar1[0x5e] = uVar3;
      FUN_0042a2c0(puVar1);
      *(uint *)puVar1[0x5e] = *(uint *)puVar1[0x5e] & 0xffffff08 | 8;
      uVar3 = (uint)*(ushort *)((int)puVar1 + 0x16e);
      while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
        uVar4 = uVar3;
        if ((int)uVar3 < (int)(*(ushort *)((int)puVar1 + 0x16e) - 1)) {
          do {
            *(undefined4 *)(puVar1[0x5c] + uVar4 * 4) =
                 *(undefined4 *)(puVar1[0x5c] + 4 + uVar4 * 4);
            uVar4 = uVar4 + 1;
          } while ((int)uVar4 < (int)(*(ushort *)((int)puVar1 + 0x16e) - 1));
        }
        *(short *)((int)puVar1 + 0x16e) = *(short *)((int)puVar1 + 0x16e) + -1;
      }
      FUN_0042acc0(puVar1[0x5e]);
      FUN_0042aad0(*(undefined4 *)puVar1[3]);
    }
  }
  return;
}


