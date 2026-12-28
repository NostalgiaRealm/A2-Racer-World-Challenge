
/* ==== FUN_00585090 @ 00585090 ==== 
 * signature: undefined FUN_00585090(void)
 * body: 00585090-00585227
 */

undefined4 * __thiscall
FUN_00585090(int param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0xfc);
  if ((*(int *)(param_1 + 0x100) == 0) && (*piVar1 == 0)) {
    *param_2 = param_3;
    if (param_3 != (undefined4 *)0x0) {
      param_3[1] = param_3[1] + 1;
      return param_2;
    }
  }
  else {
    if (param_3 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_00423d90(0x24);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        *puVar2 = &PTR_FUN_00618cb0;
        puVar2[1] = 0;
        DAT_00667390 = DAT_00667390 + 1;
        *puVar2 = &PTR_FUN_00618ca8;
        *(undefined1 *)(puVar2 + 2) = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
        puVar2[8] = 0;
        puVar2[1] = puVar2[1] + 1;
      }
    }
    else if (param_4 == '\0') {
      param_3[1] = param_3[1] + 1;
      puVar2 = param_3;
    }
    else {
      iVar3 = FUN_00423d90(0x24);
      if (iVar3 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)FUN_004b8e10();
      }
      *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(param_3 + 2);
      FUN_00585240(param_3[3],puVar2 + 3);
      FUN_00585240(param_3[4],puVar2 + 4);
      FUN_00585240(param_3[5],puVar2 + 5);
      FUN_00585240(param_3[6],puVar2 + 6);
      puVar2[7] = param_3[7];
      puVar2[8] = param_3[8];
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + 1;
      }
    }
    for (; (piVar1 != (int *)0x0 && (iVar3 = *piVar1, iVar3 != 0)); piVar1 = (int *)piVar1[1]) {
      if (*(int *)(iVar3 + 0xfc) < 4) {
        FUN_0057bf50(puVar2 + 3,iVar3);
      }
      else {
        switch(*(undefined4 *)(iVar3 + 0x16c)) {
        case 0:
          FUN_0057bf50(puVar2 + 4,iVar3);
          break;
        case 1:
          FUN_0057bf50(puVar2 + 5,iVar3);
          break;
        case 2:
          FUN_0057bf50(puVar2 + 6,iVar3);
          puVar2[7] = iVar3;
          break;
        case 3:
          puVar2[8] = iVar3;
        }
        *(undefined1 *)(puVar2 + 2) = 1;
      }
    }
    *param_2 = puVar2;
    if ((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3, iVar3 == 0)) {
      (**(code **)*puVar2)(1);
    }
  }
  return param_2;
}


