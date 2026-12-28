
/* ==== FUN_0044b470 @ 0044b470 ==== 
 * signature: undefined FUN_0044b470(void)
 * body: 0044b470-0044b52b
 */

void __thiscall FUN_0044b470(int param_1,int param_2,int param_3,undefined4 param_4,char param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (*(int *)(param_1 + 0x44) == 0) {
    puVar4 = (undefined4 *)thunk_FUN_00479a60(0x2c);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_00588380();
      *puVar4 = &PTR_FUN_00609a6c;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar4[10] = 0;
    }
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x44);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    *(undefined4 **)(param_1 + 0x44) = puVar4;
  }
  iVar3 = *(int *)(param_1 + 0x44);
  if (*(int *)(iVar3 + 0x24) != 0) {
    (**(code **)(&DAT_00655898 + *(int *)(iVar3 + 0x28) * 4))(*(int *)(iVar3 + 0x24));
  }
  if ((param_2 == 0) || (param_3 == 0)) {
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0;
    *(undefined4 *)(iVar3 + 0x28) = 0;
  }
  else {
    *(int *)(iVar3 + 0x20) = param_3;
    *(int *)(iVar3 + 0x24) = param_2;
    *(undefined4 *)(iVar3 + 0x28) = param_4;
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (param_5 != '\0') {
    FUN_0044b530();
  }
  return;
}


