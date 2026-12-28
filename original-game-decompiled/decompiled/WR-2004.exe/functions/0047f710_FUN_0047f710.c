
/* ==== FUN_0047f710 @ 0047f710 ==== 
 * signature: undefined FUN_0047f710(void)
 * body: 0047f710-0047f8be
 */

undefined4 * __thiscall
FUN_0047f710(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  FUN_0045a1b0(param_2,*param_3 + 6,param_5,param_6,0,0,0);
  FUN_00475e60(param_3);
  FUN_00475e60(param_4);
  *(undefined1 *)((int)param_1 + 0xc9) = 0;
  *(undefined1 *)((int)param_1 + 0xca) = 0;
  param_1[0x33] = 0;
  FUN_004bdac0();
  FUN_004012b0();
  param_1[0x37] = 0;
  param_1[0x36] = &PTR_FUN_00608340;
  FUN_004bdac0();
  param_1[0x36] = &PTR_FUN_0060bb04;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  FUN_00484a40(0);
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  FUN_0045c560();
  param_1[0xd8] = 0;
  *(undefined2 *)(param_1 + 0xd9) = 0;
  *(undefined2 *)((int)param_1 + 0x366) = 0;
  param_1[0xda] = 0;
  FUN_00475cf0();
  FUN_00475cf0();
  *param_1 = &PTR_FUN_0060ba2c;
  uVar4 = DAT_00658508;
  uVar3 = DAT_00658504;
  param_1[0xc] = DAT_00658500;
  param_1[0xd] = uVar3;
  param_1[0xe] = uVar4;
  puVar5 = (undefined4 *)thunk_FUN_00479a60(0x1c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_004012b0();
    puVar5[1] = 0;
    *puVar5 = &PTR_FUN_00608340;
    FUN_004bdac0();
    *(undefined1 *)(puVar5 + 4) = 0;
    *(undefined1 *)((int)puVar5 + 0x11) = 0;
    FUN_004bdac0();
    *puVar5 = &PTR_FUN_0060ba24;
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  puVar2 = (undefined4 *)param_1[0x3b];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0x3b] = puVar5;
  return param_1;
}


