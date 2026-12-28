
/* ==== FUN_0046f060 @ 0046f060 ==== 
 * signature: undefined FUN_0046f060(void)
 * body: 0046f060-0046f245
 */

undefined4 __thiscall FUN_0046f060(int param_1,int *param_2,undefined4 param_3,char *param_4)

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
    FUN_0048b9d0(&local_c,uVar4);
    if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 0x6c);
    }
    FUN_0048bb40(&param_2,uVar4);
    iVar3 = FUN_0047bb40(0x20);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00478c00(&local_c,&param_2);
    }
    *piVar1 = iVar3;
    *pcVar2 = '\x01';
    FUN_004780a0();
    FUN_004780a0();
  }
  FUN_00478090(&param_3);
  iVar3 = FUN_004797f0(s_general_0063b1e4);
  if (iVar3 != 0) {
    iVar3 = FUN_0047b310(&DAT_0063953c);
    if (iVar3 != 0) {
      FUN_00477f50(s_MenuIni_0063b48c);
      puVar6 = &param_2;
      uVar4 = FUN_0047b470(local_4);
      puVar5 = local_8;
      FUN_004825b0(puVar5,uVar4,puVar6);
      FUN_00482570(puVar5,uVar4,puVar6);
      FUN_004780a0();
      FUN_004780a0();
      puVar5 = (undefined1 *)&param_3;
      puVar6 = &param_2;
      FUN_00477a70(local_4,&DAT_0063f750);
      uVar4 = FUN_004779e0(puVar6,puVar5);
      FUN_004780e0(uVar4);
      FUN_004780a0();
      FUN_004780a0();
      if ((*pcVar2 != '\0') && ((undefined4 *)*piVar1 != (undefined4 *)0x0)) {
        (*(code *)**(undefined4 **)*piVar1)(1);
      }
      FUN_004783d0(&local_c,local_8);
      FUN_0047b5b0(local_c);
      *piVar1 = (int)local_c;
      *pcVar2 = '\0';
      if (local_c != (undefined4 *)0x0) {
        iVar3 = local_c[1];
        local_c[1] = iVar3 + -1;
        if ((iVar3 + -1 == 0) && (local_c[1] = -1, local_c != (undefined4 *)0x0)) {
          (**(code **)*local_c)(1);
        }
      }
      FUN_004780a0();
    }
  }
  uVar4 = FUN_00479ef0(param_4 + 6);
  FUN_004780a0();
  FUN_004780a0();
  return uVar4;
}


