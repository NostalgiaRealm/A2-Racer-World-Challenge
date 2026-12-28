
/* ==== FUN_005ab3b0 @ 005ab3b0 ==== 
 * signature: undefined FUN_005ab3b0(void)
 * body: 005ab3b0-005ab439
 */

undefined4 * __fastcall FUN_005ab3b0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004799e0(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_0060cca4;
    puVar1[1] = 0;
    DAT_00658ce0 = DAT_00658ce0 + 1;
    puVar1[3] = 0;
    puVar1[4] = 0;
    *puVar1 = &PTR_FUN_0061246c;
    puVar1[2] = 0;
    if (puVar1[3] != 0) {
      FUN_00401960();
    }
    puVar1[3] = 0;
    FUN_005b0eb0(0);
    *(undefined2 *)(puVar1 + 5) = 0;
    *puVar1 = &PTR_FUN_006088a8;
    puVar1[6] = 0;
    puVar1[7] = 1;
  }
  FUN_005888f0(puVar1);
  *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(param_1 + 0x14);
  puVar1[6] = *(undefined4 *)(param_1 + 0x18);
  puVar1[7] = *(undefined4 *)(param_1 + 0x1c);
  return puVar1;
}


