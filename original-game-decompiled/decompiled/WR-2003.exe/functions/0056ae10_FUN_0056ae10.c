
/* ==== FUN_0056ae10 @ 0056ae10 ==== 
 * signature: undefined FUN_0056ae10(void)
 * body: 0056ae10-0056ae85
 */

undefined4 * __fastcall FUN_0056ae10(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0058f450();
    *(undefined2 *)(puVar1 + 5) = 0;
    *puVar1 = &PTR_FUN_00614868;
    FUN_00407c60(0,0);
    *(undefined1 *)(puVar1 + 6) = 0;
    puVar1[7] = 1;
    *(ushort *)(puVar1 + 5) = *(ushort *)(puVar1 + 5) & 0xe0ed | 0xec;
  }
  FUN_0058f540(puVar1);
  *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(param_1 + 0x14);
  *(undefined1 *)(puVar1 + 6) = *(undefined1 *)(param_1 + 0x18);
  puVar1[7] = *(undefined4 *)(param_1 + 0x1c);
  return puVar1;
}


