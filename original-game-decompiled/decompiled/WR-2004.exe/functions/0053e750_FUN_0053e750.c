
/* ==== FUN_0053e750 @ 0053e750 ==== 
 * signature: undefined FUN_0053e750(void)
 * body: 0053e750-0053e92a
 */

void __fastcall FUN_0053e750(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  
  iVar1 = FUN_00469100(param_1);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_0053e930(iVar1);
  puVar2 = (undefined4 *)FUN_004799e0(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar2 = &PTR_FUN_00608870;
    FUN_0045e3b0(0,0);
    FUN_00407b60(6,0xf,1);
    FUN_00407b60(7,0xf,5);
    FUN_0045e3b0(0,9);
    FUN_00407b60(0,7,10);
    *(undefined1 *)(puVar2 + 6) = 0;
    puVar2[7] = 1;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  FUN_0045e3b0(1,0);
  FUN_0045e3b0(1,9);
  FUN_0045e3b0(1,0xd);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  FUN_0041b0c0(puVar2);
  puVar3 = (undefined4 *)FUN_004799e0(0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    puVar3[6] = 0xbf800000;
    *puVar3 = &PTR_FUN_0060d4fc;
    FUN_004c69b0(0);
    FUN_0045e3b0(0,0);
    FUN_004c69b0(0);
    FUN_0045e3b0(1,2);
    FUN_00407b60(0xff,0xff,3);
  }
  FUN_004c69b0(0);
  FUN_0045e3b0(0,0);
  FUN_0045e3b0(0,1);
  uVar4 = extraout_ECX;
  FUN_0041b5b0(puVar3);
  FUN_0041b0c0(uVar4);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00401960();
  }
  if ((*(uint *)(param_1 + 8) >> 3 & 1) != 0) {
    FUN_00566b50();
    FUN_0048ba30();
    return;
  }
  FUN_00566b50();
  FUN_0048ba30();
  return;
}


