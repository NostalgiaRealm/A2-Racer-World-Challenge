
/* ==== FUN_00565480 @ 00565480 ==== 
 * signature: undefined FUN_00565480(void)
 * body: 00565480-005654f5
 */

undefined4 * __fastcall FUN_00565480(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004799e0(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00588770();
    *(undefined2 *)(puVar1 + 5) = 0;
    *puVar1 = &PTR_FUN_00608870;
    FUN_0045e3b0(0,0);
    *(undefined1 *)(puVar1 + 6) = 0;
    puVar1[7] = 1;
    *(ushort *)(puVar1 + 5) = *(ushort *)(puVar1 + 5) & 0xe0ed | 0xec;
  }
  FUN_005888f0(puVar1);
  *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(param_1 + 0x14);
  *(undefined1 *)(puVar1 + 6) = *(undefined1 *)(param_1 + 0x18);
  puVar1[7] = *(undefined4 *)(param_1 + 0x1c);
  return puVar1;
}


