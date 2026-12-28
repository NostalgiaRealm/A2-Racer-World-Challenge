
/* ==== FUN_00464f70 @ 00464f70 ==== 
 * signature: undefined FUN_00464f70(void)
 * body: 00464f70-00465054
 */

undefined4 __thiscall FUN_00464f70(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(*param_2 + 0xc) == 0x3ed) {
    (**(code **)(*param_1 + 0xa0))(CONCAT31(3,(char)param_1[0xc9] == '\0'));
    return 1;
  }
  switch(*(int *)(*param_2 + 0xc)) {
  case 0x3e9:
    (**(code **)(*param_1 + 0x84))();
    FUN_00474550();
    return 1;
  case 0x3ea:
    (**(code **)(*param_1 + 0x84))();
    FUN_00474700();
    return 1;
  case 0x3eb:
    (**(code **)(*param_1 + 0x84))();
    FUN_004741f0();
    return 1;
  case 0x3ec:
    (**(code **)(*param_1 + 0x84))();
    FUN_004743a0();
    return 1;
  }
  iVar1 = (**(code **)(*param_1 + 0x84))();
  if ((iVar1 != 0) && (piVar2 = (int *)(**(code **)(*param_1 + 0x84))(), piVar2 != param_1)) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x84))();
    uVar3 = (**(code **)(*piVar2 + 0x7c))(param_2,param_3);
    return uVar3;
  }
  return 0;
}


