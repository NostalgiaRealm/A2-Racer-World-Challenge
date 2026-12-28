
/* ==== FUN_004a8a90 @ 004a8a90 ==== 
 * signature: undefined FUN_004a8a90(void)
 * body: 004a8a90-004a8b6d
 */

undefined4 FUN_004a8a90(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_4;
  
  if (DAT_006656c0 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_00423d90(0x10);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_00405620();
      puVar2[1] = 0;
      *puVar2 = &PTR_FUN_00614340;
      FUN_004dcef0();
      *puVar2 = &PTR_FUN_006188f4;
      local_4 = 0;
      puVar3 = (undefined4 *)FUN_00423d90(0xc);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        FUN_004a85f0();
        *puVar3 = &PTR_FUN_006188b4;
      }
      FUN_004fbe10(puVar3);
      FUN_004e2060(&local_4);
      if (local_4 != 0) {
        FUN_00401e50();
      }
      puVar2[1] = puVar2[1] + 1;
    }
    puVar3 = DAT_006656c0;
    if (DAT_006656c0 != (undefined4 *)0x0) {
      piVar1 = DAT_006656c0 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
    }
    DAT_006656c0 = puVar2;
    return *(undefined4 *)(puVar2[2] + param_1 * 4);
  }
  return *(undefined4 *)(DAT_006656c0[2] + param_1 * 4);
}


