
/* ==== FUN_0046d370 @ 0046d370 ==== 
 * signature: undefined FUN_0046d370(void)
 * body: 0046d370-0046d551
 */

undefined4 __thiscall FUN_0046d370(int param_1,int *param_2,undefined4 param_3,char *param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 *local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  pcVar2 = param_4;
  piVar1 = param_2;
  *param_4 = '\0';
  if (*param_2 == 0) {
    if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 0x6c);
    }
    FUN_00489760(&local_c,uVar4);
    if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 0x6c);
    }
    FUN_004898b0(&param_2,uVar4);
    iVar3 = FUN_004799e0(0x20);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00476930(&local_c,&param_2);
    }
    *piVar1 = iVar3;
    *pcVar2 = '\x01';
    FUN_00475e70();
    FUN_00475e70();
  }
  FUN_00475e60(&param_3);
  iVar3 = FUN_004774d0(s_general_0062d104);
  if (iVar3 != 0) {
    iVar3 = FUN_00478fb0(&DAT_0062b508);
    if (iVar3 != 0) {
      FUN_00475d20(s_MenuIni_0062d39c);
      puVar6 = &param_2;
      uVar4 = FUN_00479110(local_4);
      puVar5 = local_8;
      FUN_00480530(puVar5,uVar4,puVar6);
      FUN_004804f0(puVar5,uVar4,puVar6);
      FUN_00475e70();
      FUN_00475e70();
      puVar5 = (undefined1 *)&param_3;
      puVar6 = &param_2;
      FUN_004758b0(local_4,&DAT_006314b4);
      uVar4 = FUN_00475820(puVar6,puVar5);
      FUN_00475eb0(uVar4);
      FUN_00475e70();
      FUN_00475e70();
      if ((*pcVar2 != '\0') && ((undefined4 *)*piVar1 != (undefined4 *)0x0)) {
        (*(code *)**(undefined4 **)*piVar1)(1);
      }
      FUN_00476190(&local_c,local_8);
      FUN_00479250(local_c);
      *piVar1 = (int)local_c;
      *pcVar2 = '\0';
      if (local_c != (undefined4 *)0x0) {
        iVar3 = local_c[1];
        local_c[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          local_c[1] = -1;
          (**(code **)*local_c)(1);
        }
      }
      FUN_00475e70();
    }
  }
  uVar4 = FUN_00477bd0(param_4 + 6);
  FUN_00475e70();
  FUN_00475e70();
  return uVar4;
}


