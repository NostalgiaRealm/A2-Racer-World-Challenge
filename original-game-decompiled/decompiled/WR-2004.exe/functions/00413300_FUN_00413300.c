
/* ==== FUN_00413300 @ 00413300 ==== 
 * signature: undefined FUN_00413300(void)
 * body: 00413300-004133b1
 */

void __fastcall FUN_00413300(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)param_1[8];
  if (*(char *)((int)piVar1 + 0xd) == '\0') {
    if ((char)piVar1[0x12] == '\0') {
      FUN_0049a560();
    }
    (**(code **)(*piVar1 + 0xc))();
  }
  puVar2 = (undefined4 *)param_1[7];
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  iVar3 = FUN_00552c91(puVar2,0,&CAppActionHandler::RTTI_Type_Descriptor,
                       &CAppSkipActionHandler::RTTI_Type_Descriptor,0);
  if ((puVar2 != (undefined4 *)0x0) && (iVar5 = puVar2[1], puVar2[1] = iVar5 + -1, iVar5 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  if ((iVar3 != 0) && (*(char *)(iVar3 + 9) != '\0')) {
    (**(code **)(*param_1 + 8))(1);
  }
  iVar3 = param_1[8];
  iVar5 = 0;
  if (*(short *)(iVar3 + 0x5c) != 0) {
    do {
      iVar4 = FUN_0054a2c0();
      if ((iVar4 == 0) || (iVar4 == 2)) {
        (**(code **)(*param_1 + 8))(1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar3 + 0x5c));
  }
  return;
}


