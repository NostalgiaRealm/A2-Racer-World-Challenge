
/* ==== FUN_0040c180 @ 0040c180 ==== 
 * signature: undefined FUN_0040c180(void)
 * body: 0040c180-0040c2fe
 */

void __thiscall FUN_0040c180(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  
  puVar1 = (undefined4 *)FUN_004799e0(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar1 = &PTR_FUN_00608838;
    FUN_0045e3b0(1,0);
    FUN_0045e3b0(1,1);
    puVar1[6] = 3;
    puVar1[1] = puVar1[1] + 1;
  }
  FUN_0045e3b0(1,0);
  FUN_0045e3b0(1,1);
  iVar2 = FUN_00479a60(0x118);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_0057e1a0();
  }
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00401960();
  }
  *(int **)(param_1 + 0x10) = piVar3;
  (**(code **)(*piVar3 + 0x9c))(param_2,0);
  uVar5 = extraout_ECX;
  FUN_0041b5b0(puVar1);
  FUN_0041b0c0(uVar5);
  puVar4 = (undefined4 *)FUN_00479a60(0x38);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar4 = &PTR_FUN_00608a0c;
    *(undefined1 *)(puVar4 + 6) = 0;
    puVar4[7] = 4;
    puVar4[8] = 0;
    puVar4[9] = 0xffffffff;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    puVar4[0xc] = 3;
    puVar4[0xd] = 0;
    puVar4[1] = puVar4[1] + 1;
  }
  *(undefined1 *)(puVar4 + 6) = 0;
  puVar4[0xd] = 3;
  puVar4[1] = puVar4[1] + 1;
  FUN_0041b0c0(puVar4);
  FUN_00566b50();
  FUN_00566ed0();
  (**(code **)(**(int **)(param_1 + 0x10) + 0x60))(0xbf800000,1);
  iVar2 = puVar4[1];
  puVar4[1] = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    (**(code **)*puVar4)(1);
  }
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar1)(1);
  }
  return;
}


