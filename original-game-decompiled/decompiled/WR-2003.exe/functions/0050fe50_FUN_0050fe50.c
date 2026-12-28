
/* ==== FUN_0050fe50 @ 0050fe50 ==== 
 * signature: undefined FUN_0050fe50(void)
 * body: 0050fe50-0050ff12
 */

undefined4 * FUN_0050fe50(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 2;
    puVar3 = param_3 + 2;
    do {
      if (puVar3 != (undefined4 *)0x8) {
        *(undefined1 *)param_3 = *(undefined1 *)param_1;
        *param_3 = *param_1;
        FUN_00478090(puVar2 + -1);
        FUN_005043f0(puVar2);
        puVar3[2] = puVar2[2];
        puVar3[3] = puVar2[3];
        puVar3[4] = puVar2[4];
      }
      FUN_004c25f0();
      iVar1 = FUN_00477030();
      FUN_0047bb80(*puVar2,iVar1 * 4);
      *(undefined2 *)(puVar2 + 1) = 0;
      *(undefined2 *)((int)puVar2 + 6) = 0;
      *puVar2 = 0;
      FUN_004780a0();
      param_1 = param_1 + 7;
      param_3 = param_3 + 7;
      puVar3 = puVar3 + 7;
      puVar2 = puVar2 + 7;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}


