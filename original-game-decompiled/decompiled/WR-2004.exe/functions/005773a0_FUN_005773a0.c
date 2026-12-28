
/* ==== FUN_005773a0 @ 005773a0 ==== 
 * signature: undefined FUN_005773a0(void)
 * body: 005773a0-00577413
 */

undefined4 * __fastcall FUN_005773a0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004799e0(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00588770();
    *(undefined2 *)(puVar1 + 5) = 0;
    puVar1[6] = 0xbf800000;
    *puVar1 = &PTR_FUN_0060d4fc;
    FUN_0045e3b0(0,1);
    FUN_0045e3b0(0,0);
    FUN_0045e3b0(0,1);
    *(ushort *)(puVar1 + 5) = *(ushort *)(puVar1 + 5) | 0x7fc;
  }
  FUN_005888f0(puVar1);
  *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(param_1 + 0x14);
  puVar1[6] = *(undefined4 *)(param_1 + 0x18);
  return puVar1;
}


