
/* ==== FUN_00598470 @ 00598470 ==== 
 * signature: undefined FUN_00598470(void)
 * body: 00598470-00598572
 */

undefined4 * FUN_00598470(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x140);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00566370();
    puVar1[0x39] = &PTR_FUN_00609c54;
    puVar1[0x3b] = 1;
    puVar1[0x3e] = 1;
    puVar1[0x3c] = 0;
    puVar1[0x3d] = 0;
    uVar2 = FUN_005b3080(1);
    puVar1[0x3a] = uVar2;
    puVar1[0x3f] = 0;
    puVar1[0x40] = 0;
    puVar1[0x41] = DAT_00658938;
    puVar1[0x42] = DAT_0065893c;
    puVar1[0x43] = DAT_00658940;
    puVar1[0x44] = 0;
    *(byte *)((int)puVar1 + 0x15) = *(byte *)((int)puVar1 + 0x15) | 1;
    puVar1[0x45] = 0;
    *puVar1 = &PTR_FUN_0061290c;
    FUN_005719a0(puVar1,7,1,0);
    puVar1[0x49] = &PTR_FUN_00609b30;
    puVar1[0x4b] = 1;
    puVar1[0x4e] = 1;
    puVar1[0x4c] = 0;
    puVar1[0x4d] = 0;
    uVar2 = FUN_004799e0(4);
    puVar1[0x4a] = uVar2;
    *(byte *)((int)puVar1 + 0x15) = *(byte *)((int)puVar1 + 0x15) | 4;
    puVar1[0x48] = 1;
    *(undefined1 *)(puVar1 + 0x4f) = 1;
    puVar1[0x47] = 0;
    *puVar1 = &PTR_FUN_00612e84;
    puVar1[0x46] = 0xffffffff;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


