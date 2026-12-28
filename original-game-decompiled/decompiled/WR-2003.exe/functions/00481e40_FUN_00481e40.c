
/* ==== FUN_00481e40 @ 00481e40 ==== 
 * signature: undefined FUN_00481e40(void)
 * body: 00481e40-00481eca
 */

char __fastcall FUN_00481e40(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar4 = FUN_00482b30(param_1 + 0x370);
    if (1 < iVar4) {
      return '\0';
    }
    cVar3 = '\x01';
  }
  else {
    cVar3 = FUN_0045bcf0();
    if (cVar3 == '\0') {
      return '\0';
    }
  }
  puVar5 = (undefined4 *)FUN_00423d90(0x544);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_005745c0(0);
    *puVar5 = &PTR_FUN_00617aec;
    *(undefined1 *)(puVar5 + 0x150) = 1;
  }
  piVar6 = (int *)(*(int *)(param_1 + 0xc) + 8);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  puVar2 = (undefined4 *)*piVar6;
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *piVar6 = (int)puVar5;
  return cVar3;
}


