
/* ==== FUN_0040449e @ 0040449e ==== 
 * signature: undefined __register FUN_0040449e(VARIANT * param_1, VARIANTARG * param_2, char * param_3, int param_4)
 * body: 0040449e-0040449f
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0040449e(VARIANT *param_1,VARIANTARG *param_2,char *param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = *param_3;
  if (cVar2 == '\n') {
    do {
      FUN_00403a3c((int *)param_1,*(undefined4 **)&param_2->n1);
      param_1 = (VARIANT *)((int)&param_1->n1 + 4);
      param_2 = (VARIANTARG *)((int)&param_2->n1 + 4);
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else if (cVar2 == '\v') {
    do {
      FUN_00404054((BSTR *)param_1,*(OLECHAR **)&param_2->n1);
      param_1 = (VARIANT *)((int)&param_1->n1 + 4);
      param_2 = (VARIANTARG *)((int)&param_2->n1 + 4);
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else if (cVar2 == '\f') {
    do {
      FUN_00404740(param_1,param_2);
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else if (cVar2 == '\r') {
    piVar1 = (int *)(param_3 + (byte)param_3[1] + 2);
    do {
      FUN_004044a0(param_1,param_2,(char *)piVar1[2],piVar1[1]);
      param_1 = (VARIANT *)((int)&param_1->n1 + *piVar1);
      param_2 = (VARIANTARG *)((int)&param_2->n1 + *piVar1);
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else if (cVar2 == '\x0e') {
    do {
      FUN_00404384((int)param_1,(int)param_2,(int)param_3);
      param_1 = (VARIANT *)((int)&param_1->n1 + *(int *)(param_3 + (byte)param_3[1] + 2));
      param_2 = (VARIANTARG *)((int)&param_2->n1 + *(int *)(param_3 + (byte)param_3[1] + 2));
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else if (cVar2 == '\x0f') {
    do {
      FUN_00405338((int *)param_1,*(int **)&param_2->n1);
      param_1 = (VARIANT *)((int)&param_1->n1 + 4);
      param_2 = (VARIANTARG *)((int)&param_2->n1 + 4);
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else {
    if (cVar2 != '\x11') {
      FUN_00402744(CONCAT31((int3)((uint)param_1 >> 8),2));
      return;
    }
    do {
      FUN_00404d28((int *)param_1,*(int *)&param_2->n1,(int)param_3);
      param_1 = (VARIANT *)((int)&param_1->n1 + 4);
      param_2 = (VARIANTARG *)((int)&param_2->n1 + 4);
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}


