
/* ==== FUN_0047fde0 @ 0047fde0 ==== 
 * signature: undefined FUN_0047fde0(void)
 * body: 0047fde0-0047fe64
 */

char __fastcall FUN_0047fde0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar4 = FUN_00480ac0(param_1 + 0x370);
    if (1 < iVar4) {
      return '\0';
    }
    cVar3 = '\x01';
  }
  else {
    cVar3 = FUN_0045a240();
    if (cVar3 == '\0') {
      return '\0';
    }
  }
  puVar5 = (undefined4 *)thunk_FUN_00479a60(0x544);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_0056f040(0);
    *puVar5 = &PTR_FUN_0060bb14;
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
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *piVar6 = (int)puVar5;
  return cVar3;
}


