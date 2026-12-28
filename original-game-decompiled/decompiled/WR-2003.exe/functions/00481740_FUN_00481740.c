
/* ==== FUN_00481740 @ 00481740 ==== 
 * signature: undefined FUN_00481740(void)
 * body: 00481740-004818f2
 */

undefined4 * __thiscall
FUN_00481740(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  FUN_0045bc60(param_2,*param_3 + 6,param_5,param_6,0,0,0);
  FUN_00478090(param_3);
  FUN_00478090(param_4);
  *(undefined1 *)((int)param_1 + 0xc9) = 0;
  *(undefined1 *)((int)param_1 + 0xca) = 0;
  param_1[0x33] = 0;
  FUN_004dcef0();
  FUN_00405620();
  param_1[0x37] = 0;
  param_1[0x36] = &PTR_FUN_00614340;
  FUN_004dcef0();
  param_1[0x36] = &PTR_FUN_00617adc;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  FUN_00486be0(0);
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
  FUN_0045e0e0();
  param_1[0xd8] = 0;
  *(undefined2 *)(param_1 + 0xd9) = 0;
  *(undefined2 *)((int)param_1 + 0x366) = 0;
  param_1[0xda] = 0;
  FUN_00477f20();
  FUN_00477f20();
  *param_1 = &PTR_FUN_00617a04;
  uVar4 = DAT_00666b48;
  uVar3 = DAT_00666b44;
  param_1[0xc] = DAT_00666b40;
  param_1[0xd] = uVar3;
  param_1[0xe] = uVar4;
  puVar5 = (undefined4 *)FUN_00423d90(0x1c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_00405620();
    puVar5[1] = 0;
    *puVar5 = &PTR_FUN_00614340;
    FUN_004dcef0();
    *(undefined1 *)(puVar5 + 4) = 0;
    *(undefined1 *)((int)puVar5 + 0x11) = 0;
    FUN_004dcef0();
    *puVar5 = &PTR_FUN_006179fc;
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  puVar2 = (undefined4 *)param_1[0x3b];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0x3b] = puVar5;
  return param_1;
}


