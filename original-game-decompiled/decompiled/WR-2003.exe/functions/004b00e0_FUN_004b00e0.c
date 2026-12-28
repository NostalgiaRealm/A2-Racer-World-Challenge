
/* ==== FUN_004b00e0 @ 004b00e0 ==== 
 * signature: undefined FUN_004b00e0(void)
 * body: 004b00e0-004b01c8
 */

int * __thiscall
FUN_004b00e0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_ESI;
  int *local_4;
  
  local_4 = param_1;
  if ((char)param_1[0x10] == '\0') {
    puVar1 = (undefined4 *)FUN_00423d90(0x60);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_004b1630(param_1,0,0,0,0,0);
      *puVar1 = &PTR_FUN_00618a28;
    }
    *param_2 = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
      return param_2;
    }
  }
  else {
    if (*(char *)((int)param_1 + 0x41) == '\0') {
      *param_2 = 0;
      return param_2;
    }
    FUN_00477f50(param_3);
    FUN_004b0060(&local_4,&param_3);
    FUN_004780a0();
    puVar1 = param_5;
    iVar2 = (**(code **)(*param_1 + 0xc))(local_4,param_4);
    *unaff_ESI = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    param_2 = unaff_ESI;
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = puVar1[1];
      puVar1[1] = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (puVar1[1] = -1, puVar1 != (undefined4 *)0x0)) {
        (**(code **)*puVar1)(1);
      }
    }
  }
  return param_2;
}


