
/* ==== FUN_00401e70 @ 00401e70 ==== 
 * signature: undefined FUN_00401e70(void)
 * body: 00401e70-00401fd4;00401fd6-0040210d
 */

void __thiscall
FUN_00401e70(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  
  param_1[0x31] = param_5;
  FUN_0041b8f0(param_2);
  if (param_1[0x2f] == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1[0x2f] + 8);
  }
  FUN_004a04c0(uVar2);
  iVar1 = param_4;
  iVar3 = param_3;
  param_1[0x30] = param_3;
  FUN_00483830(param_3);
  FUN_00483910(iVar3);
  FUN_0054f870(iVar1);
  FUN_00477f50(&DAT_0063953c);
  puVar7 = &param_3;
  uVar2 = (**(code **)(*param_1 + 0x4c))(puVar7,&param_5);
  puVar6 = (undefined1 *)register0x00000010;
  thunk_FUN_004825b0(&stack0x00000000,uVar2);
  FUN_00482570(puVar6,uVar2,puVar7);
  FUN_004780a0();
  FUN_004780a0();
  thunk_FUN_004825b0();
  if (DAT_006645ec == 0) {
    iVar3 = FUN_0047bbc0(0x20);
    if (iVar3 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  piVar4 = (int *)FUN_00478980(&param_4,&stack0x00000000);
  puVar7 = (undefined4 *)*piVar4;
  if (puVar7 != (undefined4 *)0x0) {
    puVar7[1] = puVar7[1] + 1;
  }
  if ((param_4 != 0) &&
     (iVar3 = *(int *)(param_4 + 4) + -1, *(int *)(param_4 + 4) = iVar3, iVar3 == 0)) {
    FUN_004f4230();
  }
  puVar5 = (undefined4 *)FUN_0047bbc0(0x10);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_004012b0();
    puVar5[2] = 0xffffffff;
    *(undefined1 *)(puVar5 + 3) = 0;
    *puVar5 = &PTR_FUN_0061452c;
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  if (param_1[0xd] != 0) {
    FUN_00401e50();
  }
  param_1[0xd] = (int)puVar5;
  iVar3 = param_1[0x2e];
  if (iVar3 != 0) {
    FUN_0041bad0();
    FUN_004780a0();
    FUN_0041beb0();
    FUN_0047bc80(iVar3);
    param_1[0x2e] = 0;
  }
  puVar5 = (undefined4 *)FUN_0047bbc0(0x3c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = puVar7;
    puVar5[0xc] = 0;
    FUN_00477f50(&DAT_006633a4);
    FUN_0041b670(0);
  }
  param_1[0x2e] = (int)puVar5;
  FUN_00402140(puVar5,param_5,param_6);
  FUN_00402b90(&DAT_006632f0,param_1[0x2e]);
  FUN_00402d50(&DAT_00663308,param_1[0x2e]);
  FUN_00402560(&DAT_006631a8,param_1[0x2e]);
  FUN_00402680(&DAT_006632a0,param_1[0x2e]);
  FUN_00402f20(&DAT_006632b4,param_1[0x2e]);
  FUN_00402a20(&DAT_006632e4,param_1[0x2e]);
  FUN_00403070(&DAT_006632a4,param_1[0x2e]);
  FUN_0054f9f0(&DAT_006632a0);
  if ((puVar7 != (undefined4 *)0x0) && (iVar3 = puVar7[1], puVar7[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar7[1] = 0xffffffff;
    (**(code **)*puVar7)(1);
  }
  FUN_004780a0();
  return;
}


