
/* ==== FUN_0048e080 @ 0048e080 ==== 
 * signature: undefined FUN_0048e080(void)
 * body: 0048e080-0048e113
 */

undefined1 * FUN_0048e080(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  
  if (param_1 != param_2) {
    puVar4 = param_3 + 8;
    do {
      if (puVar4 != (undefined1 *)0x8) {
        *param_3 = *param_1;
        FUN_00478090(param_1);
        FUN_00478090(param_1 + 4);
        FUN_00478090(param_1 + 8);
        iVar2 = *(int *)(param_1 + 0xc);
        *(int *)(puVar4 + 4) = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
      }
      puVar3 = *(undefined4 **)(param_1 + 0xc);
      if (puVar3 != (undefined4 *)0x0) {
        piVar1 = puVar3 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
          (**(code **)*puVar3)(1);
        }
      }
      FUN_004780a0();
      FUN_004780a0();
      FUN_004780a0();
      param_1 = param_1 + 0x10;
      param_3 = param_3 + 0x10;
      puVar4 = puVar4 + 0x10;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}


