
/* ==== FUN_0058d490 @ 0058d490 ==== 
 * signature: undefined FUN_0058d490(void)
 * body: 0058d490-0058d51a
 */

undefined4 * __fastcall FUN_0058d490(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x1c);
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
    *puVar1 = &PTR_FUN_006133d4;
    puVar1[6] = 0;
  }
  if (*(int **)(param_1 + 0x18) == (int *)0x0) {
    puVar1[6] = 0;
  }
  else {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 8))();
    puVar1[6] = uVar2;
  }
  FUN_005888f0(puVar1);
  *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(param_1 + 0x14);
  return puVar1;
}


