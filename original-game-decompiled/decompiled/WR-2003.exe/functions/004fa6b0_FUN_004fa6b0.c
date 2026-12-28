
/* ==== FUN_004fa6b0 @ 004fa6b0 ==== 
 * signature: undefined FUN_004fa6b0(void)
 * body: 004fa6b0-004fa7d1
 */

undefined1 * FUN_004fa6b0(undefined1 *param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined1 local_8 [4];
  undefined4 *local_4;
  
  FUN_00477f20();
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  local_4 = param_2;
  iVar3 = FUN_0055a250(*param_3 + 6,0x5c);
  if (iVar3 == 0) {
    FUN_004780e0(param_3);
  }
  else {
    FUN_00478130(iVar3 + 1);
    iVar4 = FUN_0055a250(iVar3 + 1,0x5c);
    if (iVar4 == 0) {
      pcVar5 = (char *)(iVar3 - 1);
      pcVar7 = (char *)(*param_3 + 6);
      iVar3 = 0;
      if (pcVar7 <= pcVar5) {
        do {
          if (*pcVar5 != '.') break;
          iVar3 = iVar3 + 1;
          pcVar5 = pcVar5 + -1;
        } while (pcVar7 <= pcVar5);
        if (pcVar7 <= pcVar5) goto LAB_004fa779;
      }
      if ((1 < iVar3) && (-1 < iVar3 + -2)) {
        iVar3 = iVar3 + -1;
        puVar6 = local_4;
        do {
          puVar1 = (undefined4 *)puVar6[6];
          puVar2 = local_4;
          if ((((puVar1 != (undefined4 *)0x0) &&
               (puVar1[1] = puVar1[1] + 1, puVar6 = puVar1, puVar2 = puVar1,
               local_4 != (undefined4 *)0x0)) &&
              (iVar4 = local_4[1], local_4[1] = iVar4 + -1, iVar4 + -1 == 0)) &&
             (local_4 != (undefined4 *)0x0)) {
            (**(code **)*local_4)(1);
          }
          local_4 = puVar2;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
  }
LAB_004fa779:
  *param_1 = local_8[0];
  FUN_00478090(local_8);
  *(undefined4 **)(param_1 + 4) = local_4;
  if (((local_4 != (undefined4 *)0x0) && (local_4[1] = local_4[1] + 1, local_4 != (undefined4 *)0x0)
      ) && ((iVar3 = local_4[1], local_4[1] = iVar3 + -1, iVar3 + -1 == 0 &&
            (local_4 != (undefined4 *)0x0)))) {
    (**(code **)*local_4)(1);
  }
  FUN_004780a0();
  return param_1;
}


