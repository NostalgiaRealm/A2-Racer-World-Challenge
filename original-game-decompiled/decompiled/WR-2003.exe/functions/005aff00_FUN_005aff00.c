
/* ==== FUN_005aff00 @ 005aff00 ==== 
 * signature: undefined FUN_005aff00(void)
 * body: 005aff00-005aff9f
 */

undefined4 * FUN_005aff00(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x4c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00618cb0;
    puVar1[1] = 0;
    DAT_00667390 = DAT_00667390 + 1;
    *puVar1 = &PTR_FUN_0061e734;
    puVar1[3] = DAT_00666fb8;
    puVar1[4] = DAT_00666fbc;
    puVar1[5] = DAT_00666fc0;
    puVar1[6] = 0;
    *puVar1 = &PTR_FUN_0061e6f8;
    *(undefined2 *)(puVar1 + 2) = 0;
    *(undefined2 *)((int)puVar1 + 10) = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xc] = 0;
    *(short *)(puVar1 + 0xb) = DAT_00651d20;
    DAT_00651d20 = DAT_00651d20 + 1;
    *(undefined2 *)((int)puVar1 + 0x2e) = 0;
    *(undefined2 *)(puVar1 + 0xd) = 0;
    *puVar1 = &PTR_FUN_0061faa4;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    *(undefined2 *)(puVar1 + 0x11) = 0;
    puVar1[0x12] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


