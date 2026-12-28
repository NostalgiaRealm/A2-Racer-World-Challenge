
/* ==== FUN_0057e220 @ 0057e220 ==== 
 * signature: undefined FUN_0057e220(void)
 * body: 0057e220-0057e2b4
 */

undefined4 * __fastcall FUN_0057e220(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0058f450();
    *(undefined2 *)(puVar1 + 5) = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    *(ushort *)(puVar1 + 5) = *(ushort *)(puVar1 + 5) & 0xffe5;
    puVar1[7] = 0;
    puVar1[8] = 0;
    *puVar1 = &PTR_FUN_0061a72c;
    puVar1[6] = 0x3f800000;
    puVar1[9] = 0;
  }
  FUN_0058f540(puVar1);
  *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(param_1 + 0x14);
  puVar1[6] = *(undefined4 *)(param_1 + 0x18);
  puVar1[7] = *(undefined4 *)(param_1 + 0x1c);
  puVar1[8] = *(undefined4 *)(param_1 + 0x20);
  puVar1[9] = *(undefined4 *)(param_1 + 0x24);
  return puVar1;
}


