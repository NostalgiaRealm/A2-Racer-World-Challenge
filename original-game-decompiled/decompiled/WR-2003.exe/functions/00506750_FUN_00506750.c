
/* ==== FUN_00506750 @ 00506750 ==== 
 * signature: undefined FUN_00506750(void)
 * body: 00506750-005067dd
 */

undefined4 __fastcall FUN_00506750(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  if (*(char *)(param_1 + 0x113e) == '\0') {
    FUN_00481e40();
  }
  else {
    FUN_0045bcf0();
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_005c66f0(*(undefined1 *)(param_1 + 0x113d));
    DAT_006674ac = 0;
  }
  puVar3 = (undefined4 *)FUN_00423d90(0x544);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_005745c0(0);
    *puVar3 = &PTR_FUN_00617aec;
    *(undefined1 *)(puVar3 + 0x150) = 1;
  }
  piVar4 = (int *)(*(int *)(param_1 + 0xc) + 8);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  puVar1 = (undefined4 *)*piVar4;
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  *piVar4 = (int)puVar3;
  return 1;
}


