
/* ==== FUN_0046ee90 @ 0046ee90 ==== 
 * signature: undefined FUN_0046ee90(void)
 * body: 0046ee90-0046efb9
 */

void FUN_0046ee90(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined1 local_10 [4];
  float local_c;
  int local_8;
  undefined4 local_4;
  
  FUN_00477f20();
  local_c = 0.0;
  uVar1 = FUN_0047b440(&param_1);
  FUN_004780e0(uVar1);
  FUN_004780a0();
  uVar1 = FUN_0047b470(&param_1);
  FUN_0047c060(uVar1);
  FUN_004780a0();
  iVar2 = FUN_0047c2a0(local_8 + 6,local_4);
  iVar3 = param_1;
  if (0 < iVar2) {
    iVar3 = FUN_0047c130(local_8 + 6,local_4,0);
  }
  iVar4 = iVar3;
  if (1 < iVar2) {
    iVar4 = FUN_0047c130(local_8 + 6,local_4,1);
  }
  if (2 < iVar2) {
    param_1 = FUN_0047c130(local_8 + 6,local_4,2);
    local_c = (float)param_1 * 0.01;
  }
  fVar5 = local_c;
  fVar6 = local_c;
  FUN_00478090(local_10);
  FUN_004e1fc0(fVar5,iVar3,iVar4,fVar6);
  FUN_0045f260(fVar5,iVar3,iVar4,fVar6);
  FUN_004780a0();
  FUN_004780a0();
  return;
}


