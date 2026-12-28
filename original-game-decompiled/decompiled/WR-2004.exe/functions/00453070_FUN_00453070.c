
/* ==== FUN_00453070 @ 00453070 ==== 
 * signature: undefined FUN_00453070(void)
 * body: 00453070-004531a1
 */

undefined4 * FUN_00453070(undefined4 *param_1,undefined4 param_2,uint param_3,char *param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined *puVar5;
  char *pcVar6;
  undefined1 local_98 [4];
  uint local_94;
  int local_44;
  uint local_3c;
  
  FUN_005951d0();
  cVar2 = FUN_00595e30(param_2);
  if (cVar2 == '\0') goto LAB_004530d7;
  uVar3 = FUN_005968f0(s_4_1_0_3_0062f708);
  if (local_94 < uVar3) {
    piVar4 = (int *)FUN_004531b0(local_98,param_3,param_2,param_4);
LAB_004530ca:
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
  }
  else {
    if (local_3c <= param_3) goto LAB_004530d7;
    piVar4 = *(int **)(local_44 + param_3 * 4);
    if (piVar4 != (int *)0x0) {
      for (puVar5 = (undefined *)(**(code **)(*piVar4 + 4))(); puVar5 != (undefined *)0x0;
          puVar5 = *(undefined **)(puVar5 + 4)) {
        if (puVar5 == &DAT_00655c9c) goto LAB_004530ca;
      }
      piVar4 = (int *)0x0;
      goto LAB_004530ca;
    }
    piVar4 = (int *)0x0;
  }
  if (piVar4 != (int *)0x0) {
    if (param_4 != (char *)0x0) {
      thunk_FUN_00479b20(piVar4[2]);
      uVar3 = 0xffffffff;
      pcVar6 = param_4;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      pcVar6 = (char *)thunk_FUN_00479a60(~uVar3);
      piVar4[2] = (int)pcVar6;
      do {
        cVar2 = *param_4;
        param_4 = param_4 + 1;
        *pcVar6 = cVar2;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
    }
    *param_1 = piVar4;
    iVar1 = piVar4[1];
    piVar4[1] = iVar1 + 1;
    piVar4[1] = iVar1;
    if (iVar1 == 0) {
      (**(code **)*piVar4)(1);
    }
    FUN_00595310();
    return param_1;
  }
LAB_004530d7:
  *param_1 = 0;
  FUN_00595310();
  return param_1;
}


