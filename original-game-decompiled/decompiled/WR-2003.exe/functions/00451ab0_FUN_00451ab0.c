
/* ==== FUN_00451ab0 @ 00451ab0 ==== 
 * signature: undefined FUN_00451ab0(void)
 * body: 00451ab0-00451b1f
 */

undefined4 * __fastcall FUN_00451ab0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = (undefined4 *)FUN_00423d90(0x40);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_005a4300();
    puVar3[0xf] = 0;
    *(ushort *)(puVar3 + 2) = *(ushort *)(puVar3 + 2) & 0xff8f;
    *puVar3 = &PTR_FUN_00615c04;
    puVar3[0xe] = 0;
  }
  FUN_005a48c0(puVar3);
  iVar4 = (**(code **)(**(int **)(param_1 + 0x3c) + 8))();
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar2 = (undefined4 *)puVar3[0xf];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar3[0xf] = iVar4;
  return puVar3;
}


