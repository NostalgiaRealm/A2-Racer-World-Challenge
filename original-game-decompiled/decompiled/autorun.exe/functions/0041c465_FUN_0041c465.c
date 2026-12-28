
/* ==== FUN_0041c465 @ 0041c465 ==== 
 * signature: undefined __register FUN_0041c465(int param_1, HANDLE param_2)
 * body: 0041c465-0041c467
 */

void FUN_0041c465(int param_1,HANDLE param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 auStack_5c [21];
  HPALETTE pHStack_8;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (param_2 != *(HANDLE *)(iVar1 + 8)) {
    FUN_0041bbdc(param_1);
    FUN_00402a78(auStack_5c,0x54,0);
    if (param_2 != (HANDLE)0x0) {
      GetObjectA(param_2,0x54,auStack_5c);
    }
    if (*(int *)(iVar1 + 4) == 1) {
      pHStack_8 = *(HPALETTE *)(iVar1 + 0x10);
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    else if (*(HPALETTE *)(iVar1 + 0x10) == DAT_0044a64c) {
      pHStack_8 = DAT_0044a64c;
    }
    else {
      pHStack_8 = FUN_0041b258(*(HPALETTE *)(iVar1 + 0x10));
    }
    *in_FS_OFFSET = &stack0xffffff8c;
    uVar2 = 0;
    FUN_0041bdbc(param_1,param_2,pHStack_8,(int *)0x0,0,auStack_5c);
    *in_FS_OFFSET = uVar2;
    FUN_0041c51a();
    return;
  }
  return;
}


