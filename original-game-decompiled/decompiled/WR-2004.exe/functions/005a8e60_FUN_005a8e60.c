
/* ==== FUN_005a8e60 @ 005a8e60 ==== 
 * signature: undefined FUN_005a8e60(void)
 * body: 005a8e60-005a8f07
 */

undefined4 * FUN_005a8e60(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x50);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_0060cca4;
    puVar1[1] = 0;
    DAT_00658ce0 = DAT_00658ce0 + 1;
    *puVar1 = &PTR_FUN_00612814;
    puVar1[3] = DAT_00658938;
    puVar1[4] = DAT_0065893c;
    puVar1[5] = DAT_00658940;
    puVar1[6] = 0;
    *puVar1 = &PTR_FUN_006127d8;
    *(undefined2 *)(puVar1 + 2) = 0;
    *(undefined2 *)((int)puVar1 + 10) = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xc] = 0;
    *(short *)(puVar1 + 0xb) = DAT_0064370c;
    DAT_0064370c = DAT_0064370c + 1;
    *(undefined2 *)((int)puVar1 + 0x2e) = 0;
    *(undefined2 *)(puVar1 + 0xd) = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    *(undefined2 *)(puVar1 + 0x11) = 0;
    puVar1[0x12] = 0;
    *puVar1 = &PTR_FUN_00613c04;
    *(undefined2 *)(puVar1 + 0x13) = 0;
    *(undefined2 *)((int)puVar1 + 0x4e) = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


