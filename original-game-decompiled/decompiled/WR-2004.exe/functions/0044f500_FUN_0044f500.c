
/* ==== FUN_0044f500 @ 0044f500 ==== 
 * signature: undefined FUN_0044f500(void)
 * body: 0044f500-0044f574
 */

undefined4 * __thiscall FUN_0044f500(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1[4];
  *param_1 = &PTR_FUN_00609bcc;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4);
    iVar3 = iVar1 + iVar2 * 0x14;
    if (-1 < iVar2 + -1) {
      do {
        thunk_FUN_00479b20(*(undefined4 *)(iVar3 + -0x14));
        if (*(int *)(iVar3 + -8) != 0) {
          (**(code **)(&DAT_00655898 + *(int *)(iVar3 + -0xc) * 4))(*(int *)(iVar3 + -8));
        }
        iVar2 = iVar2 + -1;
        iVar3 = iVar3 + -0x14;
      } while (iVar2 != 0);
    }
    thunk_FUN_00479b20(iVar1 + -4);
  }
  FUN_005883a0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


