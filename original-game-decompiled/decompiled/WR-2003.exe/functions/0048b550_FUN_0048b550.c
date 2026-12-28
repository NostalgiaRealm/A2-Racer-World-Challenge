
/* ==== FUN_0048b550 @ 0048b550 ==== 
 * signature: undefined FUN_0048b550(void)
 * body: 0048b550-0048b5e6
 */

undefined4 FUN_0048b550(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_4;
  
  iVar3 = 0;
  if (DAT_006645ec == 0) {
    iVar1 = FUN_00423d90(0x20);
    if (iVar1 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  FUN_00478970(param_1);
  iVar1 = 0x19;
  local_4 = 0;
  do {
    FUN_004774b0(&param_1,s_Batch_d_00640950,iVar3);
    iVar2 = FUN_004797f0(param_1 + 6);
    if (iVar2 != 0) {
      FUN_0048b5f0(iVar2,&local_4);
      iVar1 = iVar1 + 10;
    }
    FUN_004780a0();
    iVar3 = iVar3 + 1;
  } while (iVar3 < iVar1);
  return local_4;
}


