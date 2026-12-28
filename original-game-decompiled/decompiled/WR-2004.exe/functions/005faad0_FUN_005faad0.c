
/* ==== FUN_005faad0 @ 005faad0 ==== 
 * signature: undefined FUN_005faad0(void)
 * body: 005faad0-005fab32
 */

void FUN_005faad0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = thunk_FUN_00479a60(0x14);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0047b8a0(0x10000,0x4000,0x4000);
    }
    *(undefined4 *)(*(int *)(iVar2 + 4) + 0x3c) = 0x200;
    FUN_0047ce50(iVar2);
    *puVar1 = &PTR_FUN_006145c8;
    DAT_0065a5d8 = puVar1;
    return;
  }
  DAT_0065a5d8 = (undefined4 *)0x0;
  return;
}


