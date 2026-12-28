
/* ==== FUN_00592c10 @ 00592c10 ==== 
 * signature: undefined FUN_00592c10(void)
 * body: 00592c10-00592ce5
 */

undefined4 * FUN_00592c10(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  puVar4 = (undefined4 *)thunk_FUN_00479a60(0x40);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00588770();
    puVar4[5] = 5;
    puVar4[6] = 2;
    puVar4[7] = 3;
    *puVar4 = &PTR_FUN_00613244;
    puVar4[8] = 0;
    *(undefined1 *)(puVar4 + 9) = 0;
    FUN_00592a00();
    puVar4[0xe] = 0;
    *puVar4 = &PTR_FUN_006135c4;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    if (puVar4[0xe] != 0) {
      FUN_00401960();
    }
    puVar4[0xe] = 0;
    *(undefined1 *)(puVar4 + 0xf) = 1;
  }
  puVar4[5] = *param_2;
  puVar4[6] = param_2[1];
  puVar4[7] = param_2[2];
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  puVar1 = (undefined4 *)puVar4[0xe];
  if (puVar1 != (undefined4 *)0x0) {
    piVar5 = puVar1 + 1;
    *piVar5 = *piVar5 + -1;
    if (*piVar5 == 0) {
      (**(code **)*puVar1)(1);
    }
  }
  puVar4[0xe] = param_1;
  piVar5 = DAT_00658590;
  if (DAT_006437cc != '\0') {
    while (piVar5 != (int *)0x0) {
      piVar2 = (int *)piVar5[1];
      if ((int *)*piVar5 == (int *)0x0) {
        return puVar4;
      }
      cVar3 = (**(code **)(*(int *)*piVar5 + 0x104))(puVar4);
      piVar5 = piVar2;
      if (cVar3 == '\0') {
        return (undefined4 *)0x0;
      }
    }
  }
  return puVar4;
}


