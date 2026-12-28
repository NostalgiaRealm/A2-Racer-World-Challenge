
/* ==== FUN_0056ad20 @ 0056ad20 ==== 
 * signature: undefined FUN_0056ad20(void)
 * body: 0056ad20-0056adc4
 */

void FUN_0056ad20(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0058f450();
    *(undefined2 *)(puVar3 + 5) = 0;
    *puVar3 = &PTR_FUN_00614868;
    FUN_00407c60(0,0);
    FUN_00407c30(6,0xf,1);
    FUN_00407c30(7,0xf,5);
    FUN_00407c60(0,9);
    FUN_00407c30(0,7,10);
    *(undefined1 *)(puVar3 + 6) = 0;
    puVar3[7] = 1;
    puVar3[1] = puVar3[1] + 1;
  }
  puVar2 = DAT_00666da0;
  if (DAT_00666da0 != (undefined4 *)0x0) {
    piVar1 = DAT_00666da0 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00666da0 = puVar3;
  FUN_0055861d(FUN_0056ade0);
  return;
}


