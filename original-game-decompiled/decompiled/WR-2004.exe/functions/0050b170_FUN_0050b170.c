
/* ==== FUN_0050b170 @ 0050b170 ==== 
 * signature: undefined FUN_0050b170(void)
 * body: 0050b170-0050b20c
 */

undefined4 * FUN_0050b170(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 2;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *(undefined1 *)param_3 = *(undefined1 *)param_1;
        *param_3 = *param_1;
        FUN_00475e60(puVar2 + -1);
        FUN_004ff920(puVar2);
        param_3[4] = puVar2[2];
        param_3[5] = puVar2[3];
        param_3[6] = puVar2[4];
      }
      FUN_0050b210();
      iVar1 = FUN_0050b220();
      FUN_00479a20(*puVar2,iVar1 << 2);
      *(undefined2 *)(puVar2 + 1) = 0;
      *(undefined2 *)((int)puVar2 + 6) = 0;
      *puVar2 = 0;
      FUN_00475e70();
      param_1 = param_1 + 7;
      param_3 = param_3 + 7;
      puVar2 = puVar2 + 7;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}


