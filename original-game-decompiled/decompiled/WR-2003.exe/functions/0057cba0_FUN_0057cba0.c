
/* ==== FUN_0057cba0 @ 0057cba0 ==== 
 * signature: undefined FUN_0057cba0(void)
 * body: 0057cba0-0057cc13
 */

undefined4 * __fastcall FUN_0057cba0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0047bb40(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0058f450();
    *(undefined2 *)(puVar1 + 5) = 0;
    puVar1[6] = 0xbf800000;
    *puVar1 = &PTR_FUN_00619508;
    FUN_00407c60(0,1);
    FUN_00407c60(0,0);
    FUN_00407c60(0,1);
    *(ushort *)(puVar1 + 5) = *(ushort *)(puVar1 + 5) | 0x7fc;
  }
  FUN_0058f540(puVar1);
  *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(param_1 + 0x14);
  puVar1[6] = *(undefined4 *)(param_1 + 0x18);
  return puVar1;
}


