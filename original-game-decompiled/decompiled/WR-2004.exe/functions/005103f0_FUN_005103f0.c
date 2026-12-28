
/* ==== FUN_005103f0 @ 005103f0 ==== 
 * signature: undefined FUN_005103f0(void)
 * body: 005103f0-005104cb
 */

int __thiscall FUN_005103f0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_retaddr;
  undefined4 uVar4;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  uVar4 = 0;
  iVar2 = param_1;
  FUN_004bf620(&param_2);
  FUN_005101b0(iVar2,uVar4);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  piVar1 = (int *)FUN_00489760(local_4,param_2);
  FUN_00475330(local_8,s__s__d_0063420c,*piVar1 + 6,uVar4);
  FUN_00475e70();
  iVar2 = FUN_004a4810(local_8);
  FUN_0049e4c0(unaff_retaddr,*(undefined4 *)(iVar2 + 0x30));
  FUN_005668b0(0,1);
  FUN_0049ec30(unaff_retaddr);
  iVar3 = FUN_00588d10(&DAT_00655990);
  if (iVar3 != 0) {
    *(ushort *)(iVar3 + 8) = *(ushort *)(iVar3 + 8) & 0xfffc | 0xc;
  }
  FUN_00475e70();
  if ((unaff_retaddr != (undefined4 *)0x0) &&
     (iVar3 = unaff_retaddr[1], unaff_retaddr[1] = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)*unaff_retaddr)(1);
  }
  return iVar2;
}


