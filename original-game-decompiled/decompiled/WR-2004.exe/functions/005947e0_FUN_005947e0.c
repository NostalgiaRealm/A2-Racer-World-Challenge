
/* ==== FUN_005947e0 @ 005947e0 ==== 
 * signature: undefined FUN_005947e0(void)
 * body: 005947e0-005948a8
 */

undefined4 * __fastcall FUN_005947e0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x38);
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
    *puVar1 = &PTR_FUN_00608a0c;
    *(undefined1 *)(puVar1 + 6) = 0;
    puVar1[7] = 4;
    puVar1[8] = 0;
    puVar1[9] = 0xffffffff;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 3;
    puVar1[0xd] = 0;
  }
  FUN_005888f0(puVar1);
  *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(param_1 + 0x14);
  *(undefined1 *)(puVar1 + 6) = *(undefined1 *)(param_1 + 0x18);
  puVar1[7] = *(undefined4 *)(param_1 + 0x1c);
  puVar1[8] = *(undefined4 *)(param_1 + 0x20);
  puVar1[9] = *(undefined4 *)(param_1 + 0x24);
  puVar1[10] = *(undefined4 *)(param_1 + 0x28);
  puVar1[0xb] = *(undefined4 *)(param_1 + 0x2c);
  puVar1[0xc] = *(undefined4 *)(param_1 + 0x30);
  puVar1[0xd] = *(undefined4 *)(param_1 + 0x34);
  return puVar1;
}


