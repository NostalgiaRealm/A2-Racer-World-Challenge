
/* ==== FUN_005782f0 @ 005782f0 ==== 
 * signature: undefined FUN_005782f0(void)
 * body: 005782f0-005783fb
 */

undefined4 * FUN_005782f0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x144);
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
    FUN_00459290();
    puVar1[0x45] = 0;
    *puVar1 = &PTR_FUN_0061290c;
    FUN_0045e3b0(1,8);
    FUN_005719a0(puVar1,7,1,0);
    puVar1[0x49] = &PTR_FUN_00609b30;
    puVar1[0x4b] = 1;
    puVar1[0x4e] = 1;
    puVar1[0x4c] = 0;
    puVar1[0x4d] = 0;
    uVar2 = FUN_00459f10(1);
    puVar1[0x4a] = uVar2;
    puVar1[0x48] = 1;
    *(undefined1 *)(puVar1 + 0x4f) = 1;
    puVar1[0x47] = 0;
    *(ushort *)(puVar1 + 5) = *(ushort *)(puVar1 + 5) & 0xf7ff | 0x400;
    puVar1[0x46] = 0xffffffff;
    *puVar1 = &PTR_FUN_00612dcc;
    puVar1[0x50] = 0x3f800000;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


