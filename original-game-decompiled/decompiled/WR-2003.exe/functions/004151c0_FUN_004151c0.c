
/* ==== FUN_004151c0 @ 004151c0 ==== 
 * signature: undefined FUN_004151c0(void)
 * body: 004151c0-00415225
 */

void __fastcall FUN_004151c0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0047bbc0(0x14);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x24);
    FUN_005041f0();
    puVar2[2] = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    puVar2[3] = 0;
    *(undefined2 *)(puVar2 + 4) = 0;
    *(undefined2 *)((int)puVar2 + 0x12) = 0;
    *puVar2 = &PTR_FUN_00614bd0;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  FUN_00504a70(puVar2);
  FUN_004155d0(0);
  return;
}


