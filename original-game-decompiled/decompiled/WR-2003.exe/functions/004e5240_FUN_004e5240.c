
/* ==== FUN_004e5240 @ 004e5240 ==== 
 * signature: undefined FUN_004e5240(void)
 * body: 004e5240-004e540c
 */

undefined4 * __thiscall FUN_004e5240(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_EBX;
  
  iVar2 = (**(code **)(*(int *)(param_1 + 0x6c) + 4))(param_2);
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x78) + iVar2 * 4);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = FUN_0047bb40(0x3c);
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)FUN_005a1dc0();
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = puVar3[1] + 1;
        }
      }
      if (((unaff_EBX != (undefined4 *)0x0) &&
          (iVar2 = unaff_EBX[1], unaff_EBX[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
         (unaff_EBX != (undefined4 *)0x0)) {
        (**(code **)*unaff_EBX)(1);
      }
      puVar3[6] = 2;
      iVar2 = *(int *)puVar3[9];
      if (iVar2 == 0) {
        iVar2 = FUN_00423d90(0x18);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00471d80();
        }
        FUN_0045ba20(0,&stack0x00000000);
      }
      *(undefined4 *)(iVar2 + 0xc) = 1;
      iVar2 = *(int *)puVar3[9];
      if (iVar2 == 0) {
        iVar2 = FUN_00423d90(0x18);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00471d80();
        }
        FUN_0045ba20(0,&stack0x00000000);
      }
      if (param_2 != 0) {
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
      }
      if (*(int *)(iVar2 + 4) != 0) {
        FUN_004019a0();
      }
      *(int *)(iVar2 + 4) = param_2;
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = puVar3[1] + 1;
      }
      FUN_0045aff0(param_2,puVar3);
      if (((puVar3 != (undefined4 *)0x0) &&
          (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
         (puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
      return puVar3;
    }
    cVar1 = (**(code **)(*(int *)(param_1 + 0x6c) + 8))(param_2,*puVar3);
    if (cVar1 != '\0') break;
    puVar3 = (undefined4 *)puVar3[2];
  }
  FUN_004fc050(puVar3 + 1);
  if (unaff_EBX == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar2 = unaff_EBX[1];
  unaff_EBX[1] = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return unaff_EBX;
  }
  if (unaff_EBX == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  (**(code **)*unaff_EBX)(1);
  return unaff_EBX;
}


