
/* ==== FUN_0057f350 @ 0057f350 ==== 
 * signature: undefined FUN_0057f350(void)
 * body: 0057f350-0057f4ec
 */

undefined4 * __thiscall
FUN_0057f350(int param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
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
      param_3 = (undefined4 *)thunk_FUN_00479a60(0x24);
      if (param_3 == (undefined4 *)0x0) {
        param_3 = (undefined4 *)0x0;
      }
      else {
        *param_3 = &PTR_FUN_0060cca4;
        param_3[1] = 0;
        DAT_00658ce0 = DAT_00658ce0 + 1;
        *param_3 = &PTR_FUN_0060cc9c;
        *(undefined1 *)(param_3 + 2) = 0;
        param_3[3] = 0;
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
        param_3[8] = 0;
        param_3[1] = param_3[1] + 1;
      }
    }
    else if (param_4 == '\0') {
      param_3[1] = param_3[1] + 1;
    }
    else {
      iVar2 = thunk_FUN_00479a60(0x24);
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)FUN_004b59c0();
      }
      *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(param_3 + 2);
      FUN_0057f500(param_3[3],puVar3 + 3);
      FUN_0057f500(param_3[4],puVar3 + 4);
      FUN_0057f500(param_3[5],puVar3 + 5);
      FUN_0057f500(param_3[6],puVar3 + 6);
      puVar3[7] = param_3[7];
      puVar3[8] = param_3[8];
      puVar3[1] = puVar3[1] + 1;
      param_3 = puVar3;
    }
    for (; (piVar1 != (int *)0x0 && (iVar2 = *piVar1, iVar2 != 0)); piVar1 = (int *)piVar1[1]) {
      if (*(int *)(iVar2 + 0xfc) < 4) {
        FUN_00576730(param_3 + 3,iVar2);
      }
      else {
        switch(*(undefined4 *)(iVar2 + 0x16c)) {
        case 0:
          FUN_00576730(param_3 + 4,iVar2);
          break;
        case 1:
          FUN_00576730(param_3 + 5,iVar2);
          break;
        case 2:
          FUN_00576730(param_3 + 6,iVar2);
          param_3[7] = iVar2;
          break;
        case 3:
          param_3[8] = iVar2;
        }
        *(undefined1 *)(param_3 + 2) = 1;
      }
    }
    *param_2 = param_3;
    if (param_3 != (undefined4 *)0x0) {
      iVar2 = param_3[1];
      param_3[1] = iVar2 + 1;
      param_3[1] = iVar2;
      if (iVar2 == 0) {
        (**(code **)*param_3)(1);
      }
    }
  }
  return param_2;
}


