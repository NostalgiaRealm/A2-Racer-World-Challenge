
/* ==== FUN_00566d50 @ 00566d50 ==== 
 * signature: undefined FUN_00566d50(void)
 * body: 00566d50-00566eca
 */

undefined4 * __thiscall
FUN_00566d50(int param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_8;
  
  piVar1 = (int *)(param_1 + 0xbc);
  if (*(int *)(param_1 + 0xc0) == 0) {
    piVar3 = (int *)FUN_0041b5b0(0);
    iVar2 = *piVar1;
    iVar5 = *piVar3;
    if (local_8 != 0) {
      FUN_00401960();
    }
    if (iVar2 == iVar5) {
      *param_2 = param_3;
      if (param_3 == (undefined4 *)0x0) {
        return param_2;
      }
      param_3[1] = param_3[1] + 1;
      return param_2;
    }
  }
  if ((char)param_4 == '\0') {
    puVar4 = param_3;
    if (param_3 != (undefined4 *)0x0) {
      param_3[1] = param_3[1] + 1;
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_004799e0(0x3c);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = &PTR_FUN_0060cca4;
      puVar4[1] = 0;
      DAT_00658ce0 = DAT_00658ce0 + 1;
      puVar6 = puVar4 + 2;
      FUN_00401000(puVar6,4,0xd,FUN_0058c150);
      *puVar4 = &PTR_FUN_00612844;
      iVar5 = 0xd;
      do {
        FUN_0041b190(((int)param_3 - (int)puVar4) + (int)puVar6);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      puVar4[1] = puVar4[1] + 1;
    }
  }
  while ((piVar1 != (int *)0x0 && (FUN_004bf620(piVar1), param_3 != (undefined4 *)0x0))) {
    FUN_00401960();
    FUN_004bf620(piVar1);
    if (param_4 != (int *)0x0) {
      piVar3 = param_4;
      (**(code **)(*param_4 + 0x2c))(param_4);
      FUN_004f72f0(piVar3);
      if ((param_4 != (int *)0x0) && (iVar5 = param_4[1], param_4[1] = iVar5 + -1, iVar5 + -1 == 0))
      {
        (**(code **)*param_4)(1);
      }
    }
    piVar1 = (int *)piVar1[1];
  }
  *param_2 = puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    iVar5 = puVar4[1];
    puVar4[1] = iVar5 + 1;
    puVar4[1] = iVar5;
    if (iVar5 == 0) {
      (**(code **)*puVar4)(1);
    }
  }
  return param_2;
}


