
/* ==== FUN_004e0910 @ 004e0910 ==== 
 * signature: undefined FUN_004e0910(void)
 * body: 004e0910-004e0968
 */

void FUN_004e0910(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = DAT_006658c0;
  if (DAT_006658c0 == (undefined4 *)0x0) {
    iVar3 = FUN_00423d90(0x4c);
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_004e0120(param_1);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puVar4[1] + 1;
      }
    }
    puVar2 = DAT_006658c0;
    if (DAT_006658c0 != (undefined4 *)0x0) {
      piVar1 = DAT_006658c0 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  DAT_006658c0 = puVar4;
  return;
}


